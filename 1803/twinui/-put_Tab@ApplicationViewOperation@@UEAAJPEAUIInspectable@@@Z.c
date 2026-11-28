/*
 * XREFs of ?put_Tab@ApplicationViewOperation@@UEAAJPEAUIInspectable@@@Z @ 0x1800B55B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ApplicationViewOperation::put_Tab(ApplicationViewOperation *this, struct IInspectable *a2)
{
  struct IInspectable *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IInspectable **)this + 27) != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v5);
    v5 = (struct IInspectable *)*((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v5);
  }
  return 0LL;
}
