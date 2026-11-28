/*
 * XREFs of ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801650F8
 * Callers:
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180164A00 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  LPVOID *ppv; // rdi
  __int64 v3; // rcx
  HRESULT Instance; // ebx
  IUnknown *v5; // rbx
  IUnknown **v6; // rdi
  __int64 v7; // rcx
  IUnknown *v8; // rcx
  IUnknown *pProxy; // [rsp+60h] [rbp+8h] BYREF

  ppv = (LPVOID *)((char *)this + 184);
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Instance = CoCreateInstance(&CLSID_RadioManagementAPI, 0LL, 4u, &GUID_db3afbfb_08e6_46c6_aa70_bf9a34c30ab7, ppv);
  if ( Instance >= 0 )
  {
    pProxy = 0LL;
    Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))*ppv)(
                 *ppv,
                 &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                 &pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
      if ( Instance >= 0 )
      {
        v5 = pProxy;
        v6 = (IUnknown **)((char *)this + 192);
        v7 = *((_QWORD *)this + 24);
        if ( v7 )
        {
          *v6 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))v5->__vftable[1].AddRef)(
                     v5,
                     &GUID_b453e674_f489_41c5_9955_983c9fc264b2,
                     (char *)this + 192);
        if ( Instance >= 0 )
        {
          Instance = CoSetProxyBlanket(*v6, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v6)->__vftable[1].Release)(
                         *v6,
                         (char *)this + 168,
                         (char *)this + 200);
        }
      }
    }
    v8 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v8->Release)(v8);
    }
  }
  return (unsigned int)Instance;
}
