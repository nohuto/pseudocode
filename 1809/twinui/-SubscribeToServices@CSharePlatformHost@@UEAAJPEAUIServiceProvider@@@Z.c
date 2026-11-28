/*
 * XREFs of ?SubscribeToServices@CSharePlatformHost@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800940F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharePlatformHost::SubscribeToServices(CSharePlatformHost *this, struct IServiceProvider *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx

  v2 = (_QWORD *)((char *)this + 112);
  v4 = *((_QWORD *)this + 14);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, _QWORD *))a2->QueryService)(
           a2,
           &SID_SharePlatformCore,
           &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25,
           v2);
}
