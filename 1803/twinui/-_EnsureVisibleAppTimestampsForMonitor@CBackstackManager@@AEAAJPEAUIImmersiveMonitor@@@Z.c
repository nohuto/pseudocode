/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180105368
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1801041D0 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003C440 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003C950 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800F8FCC (-IsBiDiLocale@@YAHK@Z.c)
 *     ?GetItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAUIImmersiveMonitor@@AEAV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@@Z @ 0x1801047DC (-GetItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$CDe.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x180105124 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x180105224 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(CBackstackManager *this, IUnknown *punk)
{
  void *v4; // rbx
  LANGID ThreadUILanguage; // ax
  int v6; // eax
  struct IAppLayout *v7; // rbx
  unsigned int v8; // edi
  _FILETIME v9; // rbx
  __int64 v10; // rdi
  const struct _FILETIME *v11; // r8
  unsigned __int64 v12; // rdx
  const struct _FILETIME *v13; // r8
  bool v14; // al
  struct IImmersiveApplication *v15; // rdx
  __int64 v16; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-59h] BYREF
  struct IAppLayout *v19; // [rsp+38h] [rbp-51h] BYREF
  int v20; // [rsp+40h] [rbp-49h] BYREF
  __int64 v21; // [rsp+48h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-39h] BYREF
  __int64 v23; // [rsp+58h] [rbp-31h] BYREF
  __int64 v24; // [rsp+60h] [rbp-29h] BYREF
  IUnknown *v25; // [rsp+68h] [rbp-21h] BYREF
  _FILETIME v26; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v27[8]; // [rsp+80h] [rbp-9h] BYREF
  BackstackHelpers *v28; // [rsp+88h] [rbp-1h]

  ppvOut = 0LL;
  v25 = punk;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_18045AD08, &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3, &ppvOut) >= 0 )
  {
    v19 = 0LL;
    v4 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( (*(int (__fastcall **)(void *, GUID *, struct IAppLayout **))(*(_QWORD *)v4 + 32LL))(
           v4,
           &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           &v19) >= 0 )
    {
      v24 = 0LL;
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        (__int64)this + 200,
        (__int64)&v25,
        &v24);
      v21 = 0LL;
      ThreadUILanguage = GetThreadUILanguage();
      v6 = IsBiDiLocale(ThreadUILanguage);
      v7 = v19;
      v8 = v6 != 0 ? 0xFFFFFFFE : 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      if ( (*(int (__fastcall **)(struct IAppLayout *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 136LL))(
             v7,
             0LL,
             v8 + 1,
             0LL,
             &v21) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v9 = SystemTimeAsFileTime;
        v10 = v24;
        v26 = SystemTimeAsFileTime;
        while ( 1 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 24LL))(v21, 1LL, v27) < 0 )
            goto LABEL_18;
          if ( *((_DWORD *)this + 40) )
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v28,
              (struct IImmersiveApplication *)&SystemTimeAsFileTime,
              v11);
            v12 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + ++SystemTimeAsFileTime.dwLowDateTime;
            SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v12);
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v28,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
              v11);
          }
          v20 = 0;
          (*(void (__fastcall **)(BackstackHelpers *, int *))(*(_QWORD *)v28 + 72LL))(v28, &v20);
          v14 = v10 && !(*(unsigned int (__fastcall **)(__int64, BackstackHelpers *))(*(_QWORD *)v10 + 176LL))(v10, v28);
          if ( v20 )
            break;
          if ( v14 )
          {
            v15 = (struct IImmersiveApplication *)&v26;
LABEL_17:
            BackstackHelpers::SetActivationTimestampForApp(v28, v15, v13);
          }
        }
        v23 = (HIDWORD(*(unsigned __int64 *)&v9) << 32) + v9.dwLowDateTime + 1LL;
        v15 = (struct IImmersiveApplication *)&v23;
        goto LABEL_17;
      }
LABEL_18:
      CBackstackManager::_CacheAppLayout(this, v19);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (_DWORD *)this + 50,
        v16,
        &v25,
        (__int64 *)&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
