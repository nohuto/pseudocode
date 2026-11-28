/*
 * XREFs of ??$_Resetp@VCUpdateSearcher@@@?$shared_ptr@VCUpdateSearcher@@@std@@AEAAXPEAVCUpdateSearcher@@@Z @ 0x180074178
 * Callers:
 *     ??$?0VCUpdateSearcher@@@?$shared_ptr@VCUpdateSearcher@@@std@@QEAA@PEAVCUpdateSearcher@@@Z @ 0x180074158 (--$-0VCUpdateSearcher@@@-$shared_ptr@VCUpdateSearcher@@@std@@QEAA@PEAVCUpdateSearcher@@@Z.c)
 *     ??0CDataDeployment@@IEAA@XZ @ 0x1802258B0 (--0CDataDeployment@@IEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x1800266C4 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 */

void __fastcall std::shared_ptr<CUpdateSearcher>::_Resetp<CUpdateSearcher>(_QWORD *a1, CUpdateSearcher *a2)
{
  _DWORD *v4; // rax
  _QWORD v5[7]; // [rsp+0h] [rbp-38h] BYREF

  v5[4] = -2LL;
  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count<CUpdateSearcher>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
      a1,
      (__int64)a2,
      (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      CUpdateSearcher::`scalar deleting destructor'(a2, (unsigned int)v5);
    throw;
  }
}
