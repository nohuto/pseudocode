/*
 * XREFs of ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18013B6E4
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18013ADF0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(LPVOID *this)
{
  HRESULT Instance; // esi
  __int64 *v2; // rdi
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  Instance = 0;
  v2 = (__int64 *)(this + 121);
  if ( !this[121] )
  {
    Instance = CoCreateInstance(
                 &CLSID_SlideshowFeedManager,
                 0LL,
                 1u,
                 &GUID_cc74a6af_371a_4fef_ba16_ee26f317db03,
                 this + 121);
    if ( Instance >= 0 )
    {
      v4 = *v2;
      v8 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 88LL))(v4, &v8) < 0 )
      {
        v5 = *((_BYTE *)this + 948);
      }
      else
      {
        v5 = v8 != 0;
        *((_BYTE *)this + 948) = v8 != 0;
      }
      if ( v5 )
      {
        v6 = *v2;
        v9 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v9) >= 0 )
          *((_BYTE *)this + 947) = v9 != 0;
      }
    }
  }
  return (unsigned int)Instance;
}
