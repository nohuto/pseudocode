/*
 * XREFs of IconOverlayManagerInit @ 0x18008E39C
 * Callers:
 *     SHELL32_IconOverlayManagerInit @ 0x18008E310 (SHELL32_IconOverlayManagerInit.c)
 *     _GetIconOverlayManagerImpl @ 0x18008E318 (_GetIconOverlayManagerImpl.c)
 * Callees:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E40C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconOverlayManagerInit(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  void *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( qword_1805FC100 )
    return 1;
  if ( CFSIconOverlayManager::CreateInstance(a1, &GUID_f10b5e34_dd3b_42a7_aa7d_2f4ec54bb09b, &v3) >= 0
    && _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1805FC100, (signed __int64)v3, 0LL) )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( qword_1805FC100 )
    return 1;
  return v1;
}
