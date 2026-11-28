/*
 * XREFs of ?Release@CUIElement@@UEAAKXZ @ 0x180101250
 * Callers:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800FF5A0 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?Release@CUICommand@@UEAAKXZ @ 0x180101240 (-Release@CUICommand@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUIElement::Release(CUIElement *this)
{
  unsigned __int32 v1; // ebx
  char *v3; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    v3 = (char *)this - 8;
    if ( v3 )
      (**(void (__fastcall ***)(char *, __int64))v3)(v3, 1LL);
  }
  return v1;
}
