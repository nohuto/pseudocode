/*
 * XREFs of ??$make_shared@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@0@$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@0@@Z @ 0x18007EB58
 * Callers:
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x18007E204 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>,std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v4 = operator new(0x30uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::`vftable';
    *((_QWORD *)v4 + 5) = 0LL;
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 )
    {
      if ( v6 != a2 )
      {
        *((_QWORD *)v4 + 5) = v6;
        goto LABEL_7;
      }
      *((_QWORD *)v4 + 5) = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 8LL))(v6, v4 + 4);
      v8 = *(_QWORD *)(a2 + 24);
      if ( v8 )
      {
        LOBYTE(v7) = v8 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
LABEL_7:
        *(_QWORD *)(a2 + 24) = 0LL;
      }
    }
  }
  else
  {
    v5 = 0LL;
  }
  a1[1] = v5;
  *a1 = v5 + 4;
  return a1;
}
