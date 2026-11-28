/*
 * XREFs of ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801659D0
 * Callers:
 *     ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180166EE0 (-CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18016D650 (-CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18016F130 (-CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801715E0 (-CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801727D0 (-CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180174FC0 (-CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180177830 (-CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800776BC (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18007818C (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterDef::CacheHash(
        Microsoft::Diagnostics::IFilterDef *this,
        unsigned __int64 *a2)
{
  __int16 v4; // ax
  char *v5; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+108h] [rbp+8h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( !a2 )
  {
    _o_terminate(this);
    JUMPOUT(0x180165AA4LL);
  }
  v4 = *((_WORD *)this + 8);
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  *(_WORD *)Src = v4;
  v13 = 0;
  SpookyHash::Update((SpookyHash *)v9, Src, 2uLL);
  v5 = (char *)this + 24;
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v5 = (char *)*((_QWORD *)this + 3);
  SpookyHash::Update((SpookyHash *)v9, v5, 2LL * *((_QWORD *)this + 5));
  v7 = 0LL;
  v8 = 0LL;
  SpookyHash::Final((SpookyHash *)v9, &v7, &v8);
  *a2 = v7;
}
