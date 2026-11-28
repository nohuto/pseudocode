/*
 * XREFs of ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x18013B450
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x18013A1C4 (-_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z.c)
 *     GetTimeZoneDisplayName @ 0x1801F0D4C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1801F0E14 (GetTimeZoneInfo.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::s_EnumCallBack(wchar_t *a1, void *a2)
{
  unsigned int v3; // edi
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rbx
  CTimeZoneLogicSingleton *v6; // rcx
  void *v7; // r8
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+24h] [rbp-14h]

  v3 = 1;
  if ( (int)GetTimeZoneInfo(a1) >= 0 && !v10 )
  {
    v4 = (unsigned __int16 *)operator new(0x204uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      if ( (int)StringCchCopyW(v4 + 128, 0x80uLL, (size_t *)a1) >= 0 )
      {
        *((_DWORD *)v5 + 128) = v9;
        if ( (int)GetTimeZoneDisplayName(a1) >= 0 )
        {
          if ( (int)CTimeZoneLogicSingleton::_InsertTimeZone(v6, (struct TIME_ZONE_INFORMATION_EX *)v5, v7) >= 0 )
            return v3;
          v3 = 0;
        }
      }
      operator delete(v5);
      return v3;
    }
    return 0;
  }
  return v3;
}
