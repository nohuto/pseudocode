/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18015FB2C
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x18015F340 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18007A050 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180080584 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAUIImmersiveMonitor@@AEAV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@@Z @ 0x18015F410 (-GetItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$CDe.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x18015F8DC (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x18015F9E4 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180160154 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(CBackstackManager *this, IUnknown *punk)
{
  void *v3; // rbx
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  struct IAppLayout *v6; // rbx
  unsigned int v7; // edi
  _FILETIME v8; // rbx
  __int64 v9; // rdi
  const struct _FILETIME *v10; // r8
  unsigned __int64 v11; // rdx
  const struct _FILETIME *v12; // r8
  bool v13; // al
  struct IImmersiveApplication *v14; // rdx
  __int64 v15; // rdx
  void *v16; // rcx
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
  if ( IUnknown_QueryService(punk, &stru_1804A9000, &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3, &ppvOut) >= 0 )
  {
    v19 = 0LL;
    v3 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( (*(int (__fastcall **)(void *, GUID *, struct IAppLayout **))(*(_QWORD *)v3 + 32LL))(
           v3,
           &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           &v19) >= 0 )
    {
      v24 = 0LL;
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        (__int64)this + 184,
        (__int64)&v25,
        &v24);
      v21 = 0LL;
      ThreadUILanguage = GetThreadUILanguage();
      v5 = IsBiDiLocale(ThreadUILanguage);
      v6 = v19;
      v7 = v5 != 0 ? 0xFFFFFFFE : 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      if ( (*(int (__fastcall **)(struct IAppLayout *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 136LL))(
             v6,
             0LL,
             v7 + 1,
             0LL,
             &v21) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = SystemTimeAsFileTime;
        v9 = v24;
        v26 = SystemTimeAsFileTime;
        while ( 1 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21 + 24LL))(v21, 1LL, v27) < 0 )
            goto LABEL_18;
          if ( *((_DWORD *)this + 37) )
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v28,
              (struct IImmersiveApplication *)&SystemTimeAsFileTime,
              v10);
            v11 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + ++SystemTimeAsFileTime.dwLowDateTime;
            SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v11);
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v28,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
              v10);
          }
          v20 = 0;
          (*(void (__fastcall **)(BackstackHelpers *, int *))(*(_QWORD *)v28 + 72LL))(v28, &v20);
          v13 = v9 && !(*(unsigned int (__fastcall **)(__int64, BackstackHelpers *))(*(_QWORD *)v9 + 176LL))(v9, v28);
          if ( v20 )
            break;
          if ( v13 )
          {
            v14 = (struct IImmersiveApplication *)&v26;
LABEL_17:
            BackstackHelpers::SetActivationTimestampForApp(v28, v14, v12);
          }
        }
        v23 = (HIDWORD(*(unsigned __int64 *)&v8) << 32) + v8.dwLowDateTime + 1LL;
        v14 = (struct IImmersiveApplication *)&v23;
        goto LABEL_17;
      }
LABEL_18:
      CBackstackManager::_CacheAppLayout(this, v19);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (_DWORD *)this + 46,
        v15,
        &v25,
        (__int64 *)&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  v16 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return 0LL;
}
