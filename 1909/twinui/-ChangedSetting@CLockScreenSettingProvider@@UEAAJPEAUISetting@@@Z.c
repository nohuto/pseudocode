/*
 * XREFs of ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180377A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x180377E40 (-_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180377FF4 (-_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180378084 (-_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x1803781A8 (-_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180378228 (-_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::ChangedSetting(CLockScreenSettingProvider *this, struct ISetting *a2)
{
  int v3; // ebx
  CLockScreenSettingProvider *v4; // rcx
  CLockScreenSettingProvider *v5; // rcx
  int v6; // eax
  CLockScreenSettingProvider *v7; // rcx
  unsigned __int16 *v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h] BYREF
  int v11; // [rsp+48h] [rbp+18h] BYREF
  int v12; // [rsp+50h] [rbp+20h] BYREF
  int v13; // [rsp+58h] [rbp+28h] BYREF

  if ( !a2 )
    return 1;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v3 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
         a2,
         &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
         &v10);
  if ( v3 < 0 )
    goto LABEL_18;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v10 + 40LL))(v10, &v9);
  if ( v3 >= 0 )
  {
    v11 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 96LL))(v10, &v11);
    if ( v3 >= 0 )
    {
      v3 = CLockScreenSettingProvider::_OnLockScreen(v4, v9, &v12);
      if ( v3 >= 0 )
      {
        if ( !v12 )
        {
          if ( !v11 )
            goto LABEL_17;
          v3 = CLockScreenSettingProvider::_LockScreenFull(v5, v9, &v12);
          if ( v3 < 0 )
            goto LABEL_17;
          if ( v12 )
          {
            v3 = CLockScreenSettingProvider::_ShowContentionDialog(v7, v9, &v13);
            if ( v3 >= 0 && !v13 )
              v3 = 1;
            goto LABEL_17;
          }
          v6 = CLockScreenSettingProvider::_AddToLockScreen(v7, v9);
          goto LABEL_16;
        }
        if ( !v11 )
        {
          v6 = CLockScreenSettingProvider::_RemoveFromLockScreen(v5, v9);
LABEL_16:
          v3 = v6;
        }
      }
    }
  }
LABEL_17:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v9);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v3 < 0 )
    return 1;
  return (unsigned int)v3;
}
