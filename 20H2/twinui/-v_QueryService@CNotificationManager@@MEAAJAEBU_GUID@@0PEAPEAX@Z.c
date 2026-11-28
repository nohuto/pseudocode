/*
 * XREFs of ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180052550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1800524B0 (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180052638 (--$As@UIServiceProvider@@@-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1802D5744 (-_ResetNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 */

__int64 __fastcall CNotificationManager::v_QueryService(
        CNotificationManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // ecx
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IWpnPlatform *v19; // [rsp+60h] [rbp+20h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  v8 = CNotificationManager::_GetOrInitializeNotificationPlatform(
         (CNotificationManager *)((char *)this - 80),
         (LPVOID *)&v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  v17[0] = 0LL;
  v10 = Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(&v19, v17);
  v9 = v10;
  if ( v10 < 0 )
  {
    v15 = 223LL;
LABEL_19:
    v16 = (unsigned int)v10;
    goto LABEL_20;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v17[0]
                                                                                                + 24LL))(
          v17[0],
          a2,
          a3,
          a4);
  v9 = v11;
  if ( v11 == -2147417848 || (v12 = v11 + 2147023179, v12 <= 9) && (v13 = 545, _bittest(&v13, v12)) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    v10 = CNotificationManager::_ResetNotificationPlatform((CNotificationManager *)((char *)this - 80), &v19);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::ComPtr<IWpnPlatform>::As<IServiceProvider>(&v19, v17);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v17[0] + 24LL))(
                v17[0],
                a2,
                a3,
                a4);
        v9 = v10;
        if ( v10 >= 0 )
          goto LABEL_7;
        v15 = 231LL;
      }
      else
      {
        v15 = 230LL;
      }
    }
    else
    {
      v15 = 229LL;
    }
    goto LABEL_19;
  }
  if ( v9 < 0 )
  {
    v16 = (unsigned int)v9;
    v15 = 235LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)v16);
    goto LABEL_8;
  }
LABEL_7:
  v9 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v9;
}
