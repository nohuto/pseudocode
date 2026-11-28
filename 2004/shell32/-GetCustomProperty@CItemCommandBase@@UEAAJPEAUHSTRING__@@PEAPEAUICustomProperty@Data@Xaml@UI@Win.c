/*
 * XREFs of ?GetCustomProperty@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1805641C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ @ 0x180564400 (-_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ.c)
 */

__int64 __fastcall CItemCommandBase::GetCustomProperty(
        CItemCommandBase *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  char *v3; // rsi
  int v7; // ebx
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = (char *)this - 64;
  v7 = CItemCommandBase::_EnsureObservableFactory((CItemCommandBase *)((char *)this - 64));
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    v7 = (*(__int64 (__fastcall **)(char *, HSTRING, __int64 *))(*((_QWORD *)this + 1) + 48LL))(
           (char *)this + 8,
           a2,
           &v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64, unsigned __int64, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(**((_QWORD **)this + 15) + 48LL))(
             *((_QWORD *)this + 15),
             a2,
             v9,
             ((unsigned __int64)this + 8) & -(__int64)(v3 != 0LL),
             0,
             a3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  return (unsigned int)v7;
}
