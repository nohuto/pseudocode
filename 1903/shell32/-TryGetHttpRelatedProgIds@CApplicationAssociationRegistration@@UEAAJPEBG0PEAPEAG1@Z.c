/*
 * XREFs of ?TryGetHttpRelatedProgIds@CApplicationAssociationRegistration@@UEAAJPEBG0PEAPEAG1@Z @ 0x1801A56B0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x180403D48 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::TryGetHttpRelatedProgIds(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        LPVOID *a4,
        unsigned __int16 **a5)
{
  int IsExtOrProtocolAndProgIdInCache; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  unsigned __int16 *v17; // [rsp+20h] [rbp-B1h]
  unsigned __int16 *v18; // [rsp+20h] [rbp-B1h]
  bool v19; // [rsp+30h] [rbp-A1h] BYREF
  LPVOID v20; // [rsp+38h] [rbp-99h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-91h] BYREF
  unsigned __int16 v22[2][39]; // [rsp+50h] [rbp-81h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  *a4 = 0LL;
  *a5 = 0LL;
  IsExtOrProtocolAndProgIdInCache = CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
                                      this,
                                      a2,
                                      a3,
                                      &v19,
                                      (unsigned __int16 (*)[2][39])v22);
  v7 = IsExtOrProtocolAndProgIdInCache;
  if ( IsExtOrProtocolAndProgIdInCache < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x372,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
      (const char *)(unsigned int)IsExtOrProtocolAndProgIdInCache);
    return v7;
  }
  if ( v19 )
  {
    v20 = 0LL;
    pv[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v20,
      0LL);
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v22[0][v12] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v22[0], v12, (__int64)v17, (char **)&v20);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x378,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)v13);
LABEL_14:
      if ( v20 )
        CoTaskMemFree(v20);
      return v7;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      pv,
      0LL);
    do
      ++v11;
    while ( v22[1][v11] );
    v16 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v22[1], v11, (__int64)v18, (char **)pv);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x379,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)v16);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      goto LABEL_14;
    }
    *a4 = v20;
    *a5 = (unsigned __int16 *)pv[0];
  }
  return 0LL;
}
