/*
 * XREFs of ?CacheHash@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180279D60
 * Callers:
 *     ?ParseFromXml@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180279FD0 (-ParseFromXml@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180202C00 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::SnapSnapshotActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  bool v4; // zf
  char *v5; // rdx
  unsigned __int64 v6; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+F0h] [rbp-10h]
  __int64 v10; // [rsp+F8h] [rbp-8h]
  __int64 v11; // [rsp+150h] [rbp+50h]
  char v12; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180279E5ALL);
  }
  v6 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v6, a3);
  v11 = 0LL;
  v10 = 0LL;
  v4 = *((_BYTE *)this + 140) == 0;
  v9 = v6;
  v12 = 0;
  if ( !v4 )
  {
    LODWORD(v6) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v8, (char *)&v6, 4uLL);
  }
  v5 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v8, v5, 2LL * *((_QWORD *)this + 15));
  v6 = 0LL;
  v7 = 0LL;
  SpookyHash::Final((SpookyHash *)v8, &v6, &v7);
  *((_QWORD *)this + 1) = v6 & 0x7FFFFFFFFFFFLL;
}
