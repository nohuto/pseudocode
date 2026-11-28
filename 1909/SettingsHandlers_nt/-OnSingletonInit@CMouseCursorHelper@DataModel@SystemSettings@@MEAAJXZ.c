/*
 * XREFs of ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E1DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180039E04 (--I-$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E2338 (-_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::OnSingletonInit(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  _QWORD *v1; // rsi
  __int64 *ppv; // rax
  HRESULT Instance; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (_QWORD *)((char *)this + 184);
  ppv = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&((__int64 *)this + 23);
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, (LPVOID *)ppv);
  if ( Instance < 0 )
  {
    v5 = 59LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 24LL))(*v1, 1LL);
  if ( Instance < 0 )
  {
    v5 = 60LL;
    goto LABEL_3;
  }
  return SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(this);
}
