/*
 * XREFs of ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800037D4
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003020 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18001BCA0 (-QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003020 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18006A34C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetAppDelegate(
        CAssocShellVerbElement *this,
        const struct _GUID *a2,
        void **a3)
{
  void **v3; // rdi
  int String; // ebx
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v3 = (void **)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  pv = 0LL;
  String = CAssocShellVerbElement::QueryString((__int64)this + 8, 34013210, 0LL, (PCWSTR *)&pv);
  if ( String >= 0 )
    String = AssocElemCreateForClass(
               &CLSID_AssocApplicationElement,
               (const unsigned __int16 *)pv,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               v3);
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  if ( String >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return (unsigned int)String;
}
