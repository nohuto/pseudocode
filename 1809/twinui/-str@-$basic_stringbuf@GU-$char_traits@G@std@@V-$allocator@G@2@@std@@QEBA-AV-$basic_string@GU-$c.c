/*
 * XREFs of ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1802063E0
 * Callers:
 *     _lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator() @ 0x1800AAB2C (_lambda_77cb32838efe274cf9c4e0ee0d28e767_--operator().c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FFCC8 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180202938 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x180273288 (DumpSettingsDataIfEnabled.c)
 *     TileIconLoader::TrySubstituteUpdatedPackageInstallPath @ 0x1803FC9A8 (TileIconLoader--TrySubstituteUpdatedPackageInstallPath.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18012A7F8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x1801FCA38 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::str(__int64 a1, __int64 a2)
{
  unsigned __int64 *v3; // rax
  unsigned __int64 v4; // r8
  void **v5; // rax
  __int64 v6; // r8
  void *v7; // rdx
  __int64 v8; // r9
  void *v10[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 || (v3 = *(unsigned __int64 **)(a1 + 64), !*v3) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) != 0 || (v8 = **(_QWORD **)(a1 + 56)) == 0 )
    {
      v10[3] = (void *)7;
      v10[2] = 0LL;
      LOWORD(v10[0]) = 0;
      goto LABEL_11;
    }
    v7 = **(void ***)(a1 + 24);
    v6 = v8 + 2LL * **(int **)(a1 + 80) - (_QWORD)v7;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 104);
    if ( v4 < *v3 )
      v4 = *v3;
    v5 = *(void ***)(a1 + 32);
    v6 = v4 - (_QWORD)*v5;
    v7 = *v5;
  }
  std::wstring::wstring((__int64)v10, v7, (void *)(v6 >> 1));
LABEL_11:
  std::wstring::wstring(a2);
  std::wstring::_Tidy(v10, 1, 0LL);
  return a2;
}
