/*
 * XREFs of ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18023B5E0
 * Callers:
 *     SaveTopViewSettings @ 0x18023D720 (SaveTopViewSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1803AEB00 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x180478174 (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x1804781F4 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180478270 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x180478378 (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
 */

void __fastcall FireSQMTopViewSettingsSaved(
        struct ITopViewDescription *a1,
        struct IUnknown *a2,
        const struct TOPVIEWKEY *a3)
{
  const struct _GUID *v6; // rdx
  unsigned int SQMIDForFolderTypeKind; // r14d
  struct IUnknown *v8; // rdx
  unsigned int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v10; // rdx
  unsigned int SQMIDForBrowserHost; // r12d
  const struct TOPVIEWKEY *v12; // rdx
  unsigned int SQMIDForTopView; // eax
  __int64 v14; // rcx
  unsigned int v15; // r13d
  unsigned int v16; // edi
  __int64 v17; // rcx
  unsigned int SQMIDForPKEY; // esi
  int v19; // [rsp+30h] [rbp-A9h] BYREF
  int v20; // [rsp+34h] [rbp-A5h] BYREF
  _BYTE v21[4]; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE v22[4]; // [rsp+3Ch] [rbp-9Dh] BYREF
  _BYTE v23[24]; // [rsp+40h] [rbp-99h] BYREF
  struct _tagpropertykey v24; // [rsp+58h] [rbp-81h] BYREF
  _DWORD v25[32]; // [rsp+70h] [rbp-69h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &TopView_Save) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(a3, v6);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer((SQM *)a2, v8);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost((SQM *)a2, v10);
    SQMIDForTopView = SQM::GetSQMIDForTopView(a3, v12);
    v14 = *(_QWORD *)a1;
    v15 = SQMIDForTopView;
    v16 = -1;
    v20 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v14 + 48))(a1, &v20);
    v17 = *(_QWORD *)a1;
    v19 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v17 + 40))(a1, &v19);
    memset(v23, 0, sizeof(v23));
    SQMIDForPKEY = -1;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, __int64, _BYTE *))(*(_QWORD *)a1 + 64LL))(
           a1,
           v23,
           1LL,
           v21) >= 0 )
      SQMIDForPKEY = GetSQMIDForPKEY((const struct _tagpropertykey *)v23);
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *, _BYTE *))(*(_QWORD *)a1 + 32LL))(
           a1,
           &v24,
           v22) >= 0 )
      v16 = GetSQMIDForPKEY(&v24);
    memset_0(v25, 0, sizeof(v25));
    v25[18] = v19;
    v25[0] = 1;
    v25[4] = 1;
    v25[8] = 1;
    v25[12] = 1;
    v25[16] = 1;
    v25[20] = 1;
    v25[24] = 1;
    v25[28] = 1;
    v25[2] = SQMIDForFolderTypeKind;
    v25[6] = SQMIDForFolderTypeContainer;
    v25[10] = SQMIDForBrowserHost;
    v25[14] = v15;
    v25[22] = v20;
    v25[26] = SQMIDForPKEY;
    v25[30] = v16;
    WinSqmAddToStream(0LL, 5205LL, 8LL, v25);
  }
}
