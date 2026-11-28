/*
 * XREFs of ?Read@CInstClassFactoryOld@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180111080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CInstClassFactoryOld::Read(
        CInstClassFactoryOld *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  if ( StrCmpICW(L"THIS.CLSID", a2) )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(**((_QWORD **)this + 6) + 24LL))(
             *((_QWORD *)this + 6),
             a2,
             a3,
             a4);
  else
    return InitVariantFromBuffer((char *)this + 32, 0x10u, a3);
}
