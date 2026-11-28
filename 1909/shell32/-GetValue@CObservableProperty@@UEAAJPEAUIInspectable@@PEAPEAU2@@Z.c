/*
 * XREFs of ?GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z @ 0x1803A9350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A40C8 (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEB.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x1803AF674 (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 */

__int64 __fastcall CObservableProperty::GetValue(
        CObservableProperty *this,
        struct IInspectable *a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IInspectable **); // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7), &v10);
  if ( v5 >= 0 )
  {
    if ( v10 != *((_DWORD *)this + 17) || !*((_QWORD *)this + 6) )
    {
      v6 = *((_QWORD *)this + 7);
      *((_DWORD *)this + 17) = v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 6);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v6 + 48LL))(
             v6,
             *((_QWORD *)this + 5),
             (char *)this + 48);
      if ( v5 < 0 )
        return (unsigned int)v5;
      CObservableProperty::_SetIsStream(this);
    }
    if ( *((_BYTE *)this + 64) && *((_QWORD *)this + 6) )
    {
      v11 = 0LL;
      v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(
             (_QWORD *)this + 6,
             &v11);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v7 = v11;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **)))(*(_QWORD *)v7 + 96LL))(
               v7,
               &v9);
        if ( v5 >= 0 )
          v5 = (**v9)(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    }
    else
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 6);
      v5 = 0;
      *a3 = (struct IInspectable *)*((_QWORD *)this + 6);
    }
  }
  return (unsigned int)v5;
}
