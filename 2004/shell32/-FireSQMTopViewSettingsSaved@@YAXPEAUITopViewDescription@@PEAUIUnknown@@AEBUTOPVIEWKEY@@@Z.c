/*
 * XREFs of ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x1802BAC7C
 * Callers:
 *     SaveTopViewSettings @ 0x1802BCF60 (SaveTopViewSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1804394CC (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x180515C08 (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x180515C94 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180515D1C (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x180515E28 (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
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
  __int64 v18; // rax
  unsigned int SQMIDForPKEY; // esi
  int v20; // [rsp+30h] [rbp-A9h] BYREF
  int v21; // [rsp+34h] [rbp-A5h] BYREF
  _BYTE v22[4]; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE v23[4]; // [rsp+3Ch] [rbp-9Dh] BYREF
  _BYTE v24[24]; // [rsp+40h] [rbp-99h] BYREF
  struct _tagpropertykey v25; // [rsp+58h] [rbp-81h] BYREF
  _DWORD v26[32]; // [rsp+70h] [rbp-69h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &TopView_Save) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(a3, v6);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer((SQM *)a2, v8);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost((SQM *)a2, v10);
    SQMIDForTopView = SQM::GetSQMIDForTopView(a3, v12);
    v14 = *(_QWORD *)a1;
    v15 = SQMIDForTopView;
    v16 = -1;
    v21 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v14 + 48))(a1, &v21);
    v17 = *(_QWORD *)a1;
    v20 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v17 + 40))(a1, &v20);
    v18 = *(_QWORD *)a1;
    SQMIDForPKEY = -1;
    memset(v24, 0, sizeof(v24));
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, __int64, _BYTE *))(v18 + 64))(a1, v24, 1LL, v22) >= 0 )
      SQMIDForPKEY = GetSQMIDForPKEY((const struct _tagpropertykey *)v24);
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *, _BYTE *))(*(_QWORD *)a1 + 32LL))(
           a1,
           &v25,
           v23) >= 0 )
      v16 = GetSQMIDForPKEY(&v25);
    memset_0(v26, 0, sizeof(v26));
    v26[18] = v20;
    v26[0] = 1;
    v26[4] = 1;
    v26[8] = 1;
    v26[12] = 1;
    v26[16] = 1;
    v26[20] = 1;
    v26[24] = 1;
    v26[28] = 1;
    v26[2] = SQMIDForFolderTypeKind;
    v26[6] = SQMIDForFolderTypeContainer;
    v26[10] = SQMIDForBrowserHost;
    v26[14] = v15;
    v26[22] = v21;
    v26[26] = SQMIDForPKEY;
    v26[30] = v16;
    WinSqmAddToStream(0LL, 5205LL, 8LL, v26);
  }
}
