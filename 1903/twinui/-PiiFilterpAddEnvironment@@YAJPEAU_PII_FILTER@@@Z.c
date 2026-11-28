/*
 * XREFs of ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18004E850
 * Callers:
 *     PiiFilterCreate @ 0x18004E3DC (PiiFilterCreate.c)
 * Callees:
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x18004EA3C (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 *     AslEnvBuildBasic @ 0x18004F46C (AslEnvBuildBasic.c)
 */

__int64 __fastcall PiiFilterpAddEnvironment(_PII_FILTER *PiiFilter)
{
  wchar_t *Heap; // rsi
  unsigned __int64 v3; // rbp
  int v4; // edi
  wchar_t *v5; // rbx
  __int64 v6; // rax
  wchar_t *v7; // rdi
  __int64 v8; // rax
  wchar_t *Environment; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 EnvironmentSize; // [rsp+60h] [rbp+18h] BYREF

  Environment = 0LL;
  Heap = 0LL;
  v3 = 0LL;
  v4 = AslEnvBuildBasic(&Environment, &EnvironmentSize);
  if ( v4 >= 0 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    if ( Heap )
    {
      v5 = Environment;
      if ( EnvironmentSize )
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
              v4 = PiiFilterpAddItemSorted(PiiFilter, v7 + 1, Heap);
              if ( v4 < 0 )
                break;
            }
          }
          v8 = -1LL;
          do
            ++v8;
          while ( v5[v8] );
          v5 += v8 + 1;
          if ( v3 >= EnvironmentSize )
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
  if ( Environment )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Environment);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v4;
}
