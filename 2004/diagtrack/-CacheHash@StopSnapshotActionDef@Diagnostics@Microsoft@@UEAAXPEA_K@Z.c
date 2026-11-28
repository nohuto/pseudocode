/*
 * XREFs of ?CacheHash@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18027C470
 * Callers:
 *     ?ParseFromXml@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18027C7E0 (-ParseFromXml@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18002BFD0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180201780 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::CacheHash(
        Microsoft::Diagnostics::StopSnapshotActionDef *this,
        unsigned __int64 *a2,
        __int64 a3)
{
  bool v4; // zf
  char *v5; // rdx
  char *v6; // rdx
  unsigned __int64 v7; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18027C58CLL);
  }
  v7 = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, &v7, a3);
  v12 = 0LL;
  v11 = 0LL;
  v4 = *((_BYTE *)this + 172) == 0;
  v10 = v7;
  v13 = 0;
  if ( !v4 )
  {
    LODWORD(v7) = *((_DWORD *)this + 42);
    SpookyHash::Update((SpookyHash *)v9, (char *)&v7, 4uLL);
  }
  v5 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v9, v5, 2LL * *((_QWORD *)this + 15));
  v6 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v9, v6, 2LL * *((_QWORD *)this + 19));
  v7 = 0LL;
  v8 = 0LL;
  SpookyHash::Final((SpookyHash *)v9, &v7, &v8);
  *((_QWORD *)this + 1) = v7 & 0x7FFFFFFFFFFFLL;
}
