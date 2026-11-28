/*
 * XREFs of IconOverlayManagerInit @ 0x18008040C
 * Callers:
 *     _GetIconOverlayManagerImpl @ 0x180080310 (_GetIconOverlayManagerImpl.c)
 *     SHELL32_GetIconOverlayManager @ 0x180080380 (SHELL32_GetIconOverlayManager.c)
 *     SHELL32_IconOverlayManagerInit @ 0x180080400 (SHELL32_IconOverlayManagerInit.c)
 * Callees:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180080484 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconOverlayManagerInit(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  void *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( qword_18067B0A0 )
    return 1;
  if ( CFSIconOverlayManager::CreateInstance(a1, &GUID_f10b5e34_dd3b_42a7_aa7d_2f4ec54bb09b, &v3) >= 0
    && _InterlockedCompareExchange64(&qword_18067B0A0, (signed __int64)v3, 0LL) )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( qword_18067B0A0 )
    return 1;
  return v1;
}
