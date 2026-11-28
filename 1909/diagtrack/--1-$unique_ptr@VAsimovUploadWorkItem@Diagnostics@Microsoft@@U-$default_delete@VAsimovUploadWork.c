/*
 * XREFs of ??1?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800537E4
 * Callers:
 *     _lambda_4ff47797ecc0a3507a486ad6c8e3bdd3_::operator() @ 0x180013CAC (_lambda_4ff47797ecc0a3507a486ad6c8e3bdd3_--operator().c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::~unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v2; // rdx
  wil::details *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v1 + 12));
    v3 = (wil::details *)v1[6];
    if ( v3 )
      wil::details::CloseHandle(v3, v2);
    std::wstring::_Tidy_deallocate((__int64)(v1 + 1));
    operator delete(v1);
  }
}
