/*
 * XREFs of ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x180065C4C
 * Callers:
 *     PiiFilterCreate @ 0x1800675AC (PiiFilterCreate.c)
 * Callees:
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x180065DD4 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 *     AslEnvBuildBasic @ 0x180065E88 (AslEnvBuildBasic.c)
 */

__int64 __fastcall PiiFilterpAddEnvironment(_PII_FILTER *PiiFilter)
{
  wchar_t *Heap; // rsi
  unsigned __int64 v3; // rbp
  int v4; // ebx
  wchar_t *v5; // rdi
  __int64 v6; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rbx
  __int64 v9; // rax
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
            v7 = wcschr(v5, 0x3Du);
            v8 = v7;
            if ( !v7 )
              goto LABEL_13;
            *v7 = 0;
            wcscpy_s(Heap, 0x104uLL, L"%");
            wcscat_s(Heap, 0x104uLL, v5);
            wcscat_s(Heap, 0x104uLL, L"%");
            *v8 = 61;
            v4 = PiiFilterpAddItemSorted(PiiFilter, v8 + 1, Heap);
            if ( v4 < 0 )
              break;
          }
          v9 = -1LL;
          do
            ++v9;
          while ( v5[v9] );
          v5 += v9 + 1;
          if ( v3 >= EnvironmentSize )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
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
