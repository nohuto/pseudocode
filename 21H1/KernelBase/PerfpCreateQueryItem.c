/*
 * XREFs of PerfpCreateQueryItem @ 0x1800F75A4
 * Callers:
 *     PerfpGetOrCreateQuery @ 0x1800F7E74 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     PerfpFindCounter @ 0x180089E54 (PerfpFindCounter.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     StringCbLengthW @ 0x1800BE8A0 (StringCbLengthW.c)
 *     PerfpDuplicateString @ 0x1800F7784 (PerfpDuplicateString.c)
 *     PerfpIsWildcardInstance @ 0x1800F80CC (PerfpIsWildcardInstance.c)
 */

__int64 __fastcall PerfpCreateQueryItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  const wchar_t *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 *v13; // rcx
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
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 32))(56LL, *(_QWORD *)(a1 + 48));
      v11 = v10;
      if ( !v10 )
        return 14LL;
      *(_OWORD *)v10 = 0LL;
      *(_OWORD *)(v10 + 16) = 0LL;
      *(_OWORD *)(v10 + 32) = 0LL;
      *(_QWORD *)(v10 + 48) = 0LL;
      v13 = *(__int64 **)(a3 + 48);
      if ( *v13 != a3 + 40 )
        __fastfail(3u);
      *(_QWORD *)v10 = a3 + 40;
      *(_QWORD *)(v10 + 8) = v13;
      *v13 = v10;
      *(_QWORD *)(a3 + 48) = v10;
      *(_QWORD *)(v10 + 16) = a2;
      v14 = *(_DWORD *)(a4 + 24);
      if ( v14 == -1 )
      {
        *(_QWORD *)(v10 + 32) = 0LL;
        v15 = 1;
      }
      else
      {
        v15 = 0;
        Counter = PerfpFindCounter(a2, v14);
        *(_QWORD *)(v11 + 32) = Counter;
        if ( !Counter )
        {
          *(_DWORD *)(v11 + 44) = 4202;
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
        if ( !v9 || (v18 = PerfpDuplicateString(v11 + 24, v9, a1), (*(_DWORD *)(v11 + 44) = v18) == 0) )
        {
          if ( v15 )
            v19 = IsWildcardInstance != 0 ? 6 : 2;
          else
            v19 = IsWildcardInstance != 0 ? 4 : 1;
          *(_DWORD *)(v11 + 40) = v19;
          *(_DWORD *)(v11 + 44) = 0;
          *(_DWORD *)(v11 + 48) = *(_DWORD *)(a4 + 32);
          *(_DWORD *)(v11 + 52) = *(_DWORD *)(a4 + 28);
        }
      }
      else
      {
        *(_DWORD *)(v11 + 44) = 87;
      }
      return 0LL;
    }
  }
  return 13LL;
}
