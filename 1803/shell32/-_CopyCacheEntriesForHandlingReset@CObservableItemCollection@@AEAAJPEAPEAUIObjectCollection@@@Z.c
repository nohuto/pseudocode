/*
 * XREFs of ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x180348300
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x180349B88 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x180348B88 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_CopyCacheEntriesForHandlingReset(
        CObservableItemCollection *this,
        struct IObjectCollection **a2)
{
  int v4; // ebx
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // edi
  struct IObjectWithItem *v8; // rbx
  void *v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  struct IObjectWithItem *v12; // [rsp+30h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppbc);
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v10);
    v4 = CEnumerableObjectCollection::CreateInstance(v6, v5, &v10);
    if ( v4 >= 0 )
    {
      v7 = 0;
      if ( *((_QWORD *)this + 36) )
      {
        while ( v4 >= 0 )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
          if ( (int)CObservableItemCollection::_GetCachedItemAt(this, v7, &v12) < 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, LPBC))(*(_QWORD *)v10 + 40LL))(v10, ppbc);
          }
          else
          {
            v11 = 0LL;
            v8 = v12;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
            v4 = (*(__int64 (__fastcall **)(struct IObjectWithItem *, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v11);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 40LL))(v10, v11);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
          if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 36) )
            goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v10)(
                 v10,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 a2);
      }
    }
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v10);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v4;
}
