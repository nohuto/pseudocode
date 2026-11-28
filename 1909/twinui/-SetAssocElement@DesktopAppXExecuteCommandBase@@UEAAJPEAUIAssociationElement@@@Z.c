/*
 * XREFs of ?SetAssocElement@DesktopAppXExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x18014F430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::SetAssocElement(
        DesktopAppXExecuteCommandBase *this,
        struct IAssociationElement *a2)
{
  struct IAssociationElement *v2; // rax
  struct IAssociationElement *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct IAssociationElement *)*((_QWORD *)this + 6);
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = (struct IAssociationElement *)*((_QWORD *)this + 6);
    }
    v6 = v2;
    *((_QWORD *)this + 6) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return 0LL;
}
