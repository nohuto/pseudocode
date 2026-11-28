/*
 * XREFs of ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x180026504
 * Callers:
 *     PiiFilterCreate @ 0x18002642C (PiiFilterCreate.c)
 * Callees:
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x1800266E4 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 *     AslEnvBuildBasic @ 0x180027124 (AslEnvBuildBasic.c)
 */

__int64 __fastcall PiiFilterpAddEnvironment(struct _PII_FILTER *this)
{
  wchar_t *Heap; // rsi
  unsigned __int64 v3; // rbp
  int v4; // edi
  wchar_t *v5; // rbx
  __int64 v6; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rdi
  __int64 v9; // rax
  wchar_t *String1; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  String1 = 0LL;
  Heap = 0LL;
  v3 = 0LL;
  v4 = AslEnvBuildBasic(&String1, &v12);
  if ( v4 >= 0 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    if ( Heap )
    {
      v5 = String1;
      if ( v12 )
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
              v8 = v7;
              if ( !v7 )
                goto LABEL_14;
              *v7 = 0;
              wcscpy_s(Heap, 0x104uLL, L"%");
              wcscat_s(Heap, 0x104uLL, v5);
              wcscat_s(Heap, 0x104uLL, L"%");
              *v8 = 61;
              v4 = PiiFilterpAddItemSorted(this, v8 + 1, Heap);
              if ( v4 < 0 )
                break;
            }
          }
          v9 = -1LL;
          do
            ++v9;
          while ( v5[v9] );
          v5 += v9 + 1;
          if ( v3 >= v12 )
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
