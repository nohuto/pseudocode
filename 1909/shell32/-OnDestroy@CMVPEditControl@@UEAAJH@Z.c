/*
 * XREFs of ?OnDestroy@CMVPEditControl@@UEAAJH@Z @ 0x1802FC9D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180302D9C (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 */

__int64 __fastcall CMVPEditControl::OnDestroy(CMVPEditControl *this, int a2)
{
  void *v3; // rcx
  void *v4; // rcx

  if ( a2 )
    (*(void (__fastcall **)(CMVPEditControl *, _QWORD))(*(_QWORD *)this + 56LL))(this, 0LL);
  v3 = (void *)*((_QWORD *)this + 17);
  *((_DWORD *)this + 36) = 0;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 40);
  *((_QWORD *)this + 17) = 0LL;
  CoTaskMemFree(v4);
  *((_QWORD *)this + 40) = 0LL;
  CMVPEditControl::_UpdatePromptString((CMVPEditControl *)((char *)this - 328));
  return 0LL;
}
