/*
 * XREFs of ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x1800437DC
 * Callers:
 *     PiiFilterCreate @ 0x1800450E8 (PiiFilterCreate.c)
 * Callees:
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x1800439C8 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 *     AslEnvBuildBasic @ 0x1800443F8 (AslEnvBuildBasic.c)
 */

__int64 __fastcall PiiFilterpAddEnvironment(struct _PII_FILTER *this)
{
  wchar_t *Heap; // rsi
  unsigned __int64 v3; // rbp
  int v4; // edi
  wchar_t *v5; // rbx
  __int64 v6; // rax
  wchar_t *v7; // rdi
  __int64 v8; // rax
  wchar_t *String1; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  String1 = 0LL;
  Heap = 0LL;
  v3 = 0LL;
  v4 = AslEnvBuildBasic(&String1, &v11);
  if ( v4 >= 0 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    if ( Heap )
    {
      v5 = String1;
      if ( v11 )
      {
        while ( 1 )
        {
          v6 = -1LL;
          do
            ++v6;
          while ( v5[v6] );
          v3 += v6 + 1;
          if ( *v5 )
          {
            if ( _wcsnicmp(v5, L"SystemDrive=", 0xCuLL) )
            {
              v7 = wcschr(v5, 0x3Du);
              if ( !v7 )
                goto LABEL_14;
              _wcslwr(v5);
              *v7 = 0;
              wcscpy_s(Heap, 0x104uLL, L"%");
              wcscat_s(Heap, 0x104uLL, v5);
              wcscat_s(Heap, 0x104uLL, L"%");
              *v7 = 61;
              v4 = PiiFilterpAddItemSorted(this, v7 + 1, Heap);
              if ( v4 < 0 )
                break;
            }
          }
          v8 = -1LL;
          do
            ++v8;
          while ( v5[v8] );
          v5 += v8 + 1;
          if ( v3 >= v11 )
            goto LABEL_14;
        }
      }
      else
      {
LABEL_14:
        v4 = 0;
      }
    }
    else
    {
      v4 = -1073741801;
    }
  }
  if ( String1 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, String1);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v4;
}
