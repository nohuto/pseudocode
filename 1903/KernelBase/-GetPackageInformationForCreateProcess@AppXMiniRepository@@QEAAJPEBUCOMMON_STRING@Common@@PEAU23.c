/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180020394
 * Callers:
 *     AppXGetPackageSid @ 0x180020250 (AppXGetPackageSid.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005E868 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18001BA9C (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800206D0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020A6C (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x1800455C8 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180045600 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046204 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180046580 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800465EC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005FCDC (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 __fastcall AppXMiniRepository::GetPackageInformationForCreateProcess(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        struct Common::COMMON_STRING *a3,
        void **a4,
        unsigned int *a5,
        int *a6,
        struct _SID_AND_ATTRIBUTES **a7,
        unsigned int *a8)
{
  unsigned int v8; // r13d
  struct _SID_AND_ATTRIBUTES *v9; // rdi
  BYTE *lpData; // r12
  unsigned int v11; // r15d
  int v12; // eax
  signed int v13; // esi
  unsigned __int16 *v14; // r14
  int v15; // eax
  unsigned int v16; // ebx
  signed int StringValue; // eax
  LSTATUS UInt32Value; // eax
  unsigned int v19; // ebx
  LSTATUS Value; // eax
  bool v21; // zf
  bool v22; // sf
  int v23; // eax
  int v24; // eax
  ULONG v25; // ebx
  ULONG v26; // esi
  void *v27; // r15
  void *v28; // rbx
  AppXMiniRepository *v29; // rcx
  int v30; // eax
  struct Common::COMMON_STRING *v31; // rcx
  int *v32; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v37; // [rsp+38h] [rbp-48h] BYREF
  int v38; // [rsp+3Ch] [rbp-44h] BYREF
  int v39; // [rsp+40h] [rbp-40h] BYREF
  struct _SID_AND_ATTRIBUTES *v40; // [rsp+48h] [rbp-38h] BYREF
  size_t Size; // [rsp+50h] [rbp-30h] BYREF
  BYTE *v42; // [rsp+58h] [rbp-28h]
  unsigned int v43; // [rsp+60h] [rbp-20h]
  __int64 v44; // [rsp+68h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp-10h]
  int v46; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  void *cbData; // [rsp+C8h] [rbp+48h] BYREF
  struct Common::COMMON_STRING *v49; // [rsp+D0h] [rbp+50h]
  void **v50; // [rsp+D8h] [rbp+58h]

  v50 = a4;
  v49 = a3;
  v8 = 0;
  v9 = 0LL;
  hKey = 0LL;
  lpData = 0LL;
  v40 = 0LL;
  v11 = 0;
  v42 = 0LL;
  LODWORD(Size) = 0;
  v43 = 0;
  if ( !*(_DWORD *)a2 )
  {
    v13 = -2147024809;
    goto LABEL_51;
  }
  v12 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&hKey, &v38);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x34E,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_51;
  }
  v14 = 0LL;
  v15 = 0;
  v44 = 0LL;
  P = 0LL;
  v46 = 0;
  while ( 1 )
  {
    v16 = 0;
    if ( v14 )
    {
      if ( v15 )
        v16 = v15 - 1;
      ++v16;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"PackageRootFolder",
                    v16,
                    (unsigned int *)&cbData,
                    v14,
                    0LL);
    v13 = StringValue;
    if ( !StringValue && (unsigned int)cbData <= v16 )
    {
      if ( (unsigned int)cbData > 0x7FFF )
      {
        v34 = 639LL;
        goto LABEL_68;
      }
      v13 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v44, (unsigned int)cbData);
LABEL_12:
      v14 = (unsigned __int16 *)P;
LABEL_13:
      if ( v13 < 0 )
        goto LABEL_69;
      UInt32Value = Common::RegistryKey::GetUInt32Value(&hKey, L"PackageStatus", (BYTE *)&v37);
      v13 = UInt32Value;
      if ( UInt32Value >= 0 )
      {
        v8 = v37;
      }
      else if ( UInt32Value != -2147024894 )
      {
        goto LABEL_49;
      }
      v19 = (unsigned int)cbData;
      while ( 1 )
      {
        LODWORD(cbData) = v11;
        Value = RegQueryValueExW(hKey, L"PackageSid", 0LL, 0LL, lpData, (LPDWORD)&cbData);
        v13 = Value;
        if ( Value > 0 )
          v13 = (unsigned __int16)Value | 0x80070000;
        if ( !v13 || v13 == 234 )
          v19 = (unsigned int)cbData;
        v21 = v13 == 0;
        if ( v13 > 0 )
        {
          v13 = (unsigned __int16)v13 | 0x80070000;
          v21 = v13 == 0;
        }
        if ( v21 && v19 <= v11 )
          break;
        if ( v13 != -2147024662 )
        {
          v22 = v13 < 0;
          if ( v13 )
            goto LABEL_41;
          if ( v19 <= v11 )
            goto LABEL_40;
        }
        if ( v19 > 0x44 )
          goto LABEL_65;
        v23 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&Size, v19);
        v13 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x338,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v23);
          goto LABEL_39;
        }
        v11 = v43;
        lpData = v42;
      }
      if ( v19 > 0x44 )
      {
LABEL_65:
        v13 = -2147016669;
      }
      else
      {
        v13 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&Size, v19);
LABEL_39:
        lpData = v42;
LABEL_40:
        v22 = v13 < 0;
LABEL_41:
        if ( !v22 )
        {
          v25 = Size;
          if ( (unsigned int)Size >= 0xC && v25 >= RtlLengthSid(lpData) && RtlValidSid(lpData) )
          {
            cbData = 0LL;
            v26 = v25;
            Common::GlobalHeap::Alloc(v25, &cbData);
            v27 = cbData;
            v28 = cbData;
            if ( cbData )
            {
              memcpy_0(cbData, lpData, v26);
              v30 = AppXMiniRepository::ReadPackageCapabilities(
                      v29,
                      (struct Common::RegistryKey *)&hKey,
                      v38,
                      &v39,
                      &v40,
                      (unsigned int *)&cbData);
              v13 = v30;
              if ( v30 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x378,
                  (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                  (const char *)(unsigned int)v30);
                v9 = v40;
              }
              else
              {
                v31 = v49;
                v28 = 0LL;
                *(_DWORD *)v49 = v44;
                *((_QWORD *)v31 + 1) = v14;
                v14 = 0LL;
                v13 = 0;
                *a8 = (unsigned int)cbData;
                v32 = a6;
                *v50 = v27;
                *v32 = v39;
                *a7 = v40;
                *a5 = v8;
              }
            }
            else
            {
              v13 = -2147024882;
            }
            Common::GlobalHeap::Free(v28);
          }
          else
          {
            v13 = -2147023559;
          }
          goto LABEL_49;
        }
      }
      v35 = 870LL;
      goto LABEL_70;
    }
    if ( StringValue != -2147024662 && (StringValue || (unsigned int)cbData <= v16) )
      goto LABEL_13;
    if ( (unsigned int)cbData > 0x7FFF )
      break;
    v24 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v44, (unsigned int)cbData);
    v13 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_12;
    }
    v15 = v46;
    v14 = (unsigned __int16 *)P;
  }
  v34 = 645LL;
LABEL_68:
  v13 = -2147016669;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v34,
    (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)0x80072023LL);
LABEL_69:
  v35 = 850LL;
LABEL_70:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v35,
    (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)v13);
LABEL_49:
  if ( v14 )
    Common::GlobalHeap::Free(v14);
LABEL_51:
  Common::GlobalHeap::Free(lpData);
  Common::GlobalHeap::Free(v9);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v13;
}
