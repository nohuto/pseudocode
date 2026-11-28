/*
 * XREFs of PerfpCreateQueryItem @ 0x1800DD004
 * Callers:
 *     PerfpGetOrCreateQuery @ 0x1800DD7A0 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     StringCbLengthW @ 0x1800104A0 (StringCbLengthW.c)
 *     PerfpFindCounter @ 0x1800770D4 (PerfpFindCounter.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     PerfpDuplicateString @ 0x1800DD1D4 (PerfpDuplicateString.c)
 *     PerfpIsWildcardInstance @ 0x1800DD9E8 (PerfpIsWildcardInstance.c)
 */

__int64 __fastcall PerfpCreateQueryItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  const wchar_t *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v13; // rcx
  int v14; // edx
  int v15; // r14d
  __int64 Counter; // rax
  int IsWildcardInstance; // edi
  int v18; // eax
  int v19; // eax

  if ( a5 >= 0x28 && (a4 & 7) == 0 && a5 >= *(_DWORD *)(a4 + 20) && *(_DWORD *)(a4 + 20) >= 0x28u )
  {
    if ( *(_DWORD *)(a4 + 20) == 40 )
    {
      v9 = 0LL;
      goto LABEL_8;
    }
    v9 = (const wchar_t *)(a4 + 40);
    if ( StringCbLengthW((STRSAFE_PCNZWCH)(a4 + 40), a5 - 40LL, 0LL) >= 0 )
    {
LABEL_8:
      v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 32))(56LL, *(_QWORD *)(a1 + 48));
      v11 = v10;
      if ( !v10 )
        return 14LL;
      memset_0(v10, 0, 0x38uLL);
      v13 = *(_QWORD **)(a3 + 48);
      if ( *v13 != a3 + 40 )
        __fastfail(3u);
      *v11 = a3 + 40;
      v11[1] = v13;
      *v13 = v11;
      *(_QWORD *)(a3 + 48) = v11;
      v11[2] = a2;
      v14 = *(_DWORD *)(a4 + 24);
      if ( v14 == -1 )
      {
        v11[4] = 0LL;
        v15 = 1;
      }
      else
      {
        v15 = 0;
        Counter = PerfpFindCounter(a2, v14);
        v11[4] = Counter;
        if ( !Counter )
        {
          *((_DWORD *)v11 + 11) = 4202;
          return 0LL;
        }
      }
      if ( ((*(_DWORD *)(a2 + 228) >> 1) & 1) == (v9 != 0LL) )
      {
        if ( *(_DWORD *)(a2 + 228) )
        {
          if ( v9 && (_wcsicmp(v9, L"_Total") || *(_DWORD *)(a2 + 228) != 6) )
          {
            IsWildcardInstance = (unsigned __int8)PerfpIsWildcardInstance(v9);
          }
          else
          {
            v9 = L"*";
            IsWildcardInstance = 1;
          }
        }
        else
        {
          IsWildcardInstance = 0;
        }
        if ( !v9 || (v18 = PerfpDuplicateString(v11 + 3, v9, a1), (*((_DWORD *)v11 + 11) = v18) == 0) )
        {
          if ( v15 )
            v19 = IsWildcardInstance != 0 ? 6 : 2;
          else
            v19 = IsWildcardInstance != 0 ? 4 : 1;
          *((_DWORD *)v11 + 10) = v19;
          *((_DWORD *)v11 + 11) = 0;
          *((_DWORD *)v11 + 12) = *(_DWORD *)(a4 + 32);
          *((_DWORD *)v11 + 13) = *(_DWORD *)(a4 + 28);
        }
      }
      else
      {
        *((_DWORD *)v11 + 11) = 87;
      }
      return 0LL;
    }
  }
  return 13LL;
}
