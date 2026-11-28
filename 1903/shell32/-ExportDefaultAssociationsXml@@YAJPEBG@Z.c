/*
 * XREFs of ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803BAFBC
 * Callers:
 *     ?ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1801A3080 (-ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800320FC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803BC608 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 *     ?_SaveDefaultAssociations@@YAJPEBGAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803BCF74 (-_SaveDefaultAssociations@@YAJPEBGAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSi.c)
 */

__int64 __fastcall ExportDefaultAssociationsXml(LPCWSTR pszFile)
{
  unsigned __int64 v2; // rbx
  HRESULT v3; // eax
  unsigned int LastError; // edi
  __int64 v5; // rdx
  const char *v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  DWORD dwFlags; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  unsigned int v17; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = 0LL;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"FileAssociationsUpdateVersion",
         &v17) < 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(
           &GUID_0a556d98_cfee_4d84_82a7_00377f939198,
           0LL,
           3u,
           &GUID_e10f6c3a_f1ae_4adc_aa9d_2fe65525666e,
           &ppv);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 1115LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_9;
    }
    if ( !GetProfileType(&dwFlags) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x45E,
                    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
                    v6);
LABEL_9:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return LastError;
    }
    v3 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &pszStart,
           &pszStart,
           dwFlags);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 1121LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = _ExportDefaultAssociations(&v13);
  LastError = v7;
  if ( v7 < 0 )
  {
    v8 = 1125LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_16;
  }
  v7 = _SaveDefaultAssociations(pszFile);
  LastError = v7;
  if ( v7 < 0 )
  {
    v8 = 1126LL;
    goto LABEL_15;
  }
LABEL_16:
  if ( v14 )
  {
    v9 = v13;
    do
      CoTaskMemFree(*(LPVOID *)(v9 + 8 * v2++));
    while ( v2 < v14 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v13);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v13);
  return LastError;
}
