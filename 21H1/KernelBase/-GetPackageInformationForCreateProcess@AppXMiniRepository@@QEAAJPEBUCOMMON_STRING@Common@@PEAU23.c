/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180040A50
 * Callers:
 *     AppXGetPackageSid @ 0x180041210 (AppXGetPackageSid.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005AD00 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     RegQueryValueExW @ 0x18002E8B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x1800399F8 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180039CB0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180039D20 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18003B0E0 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18003B118 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F1CC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180040DD8 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005C7D0 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall AppXMiniRepository::GetPackageInformationForCreateProcess(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        struct Common::COMMON_STRING *a3,
        void **a4,
        unsigned int *a5,
        int *a6,
        struct _SID_AND_ATTRIBUTES **a7,
        unsigned int *a8)
{
  struct _SID_AND_ATTRIBUTES *v8; // rsi
  HKEY v9; // rdi
  BYTE *v10; // r12
  unsigned int v11; // r15d
  int v12; // eax
  signed int v13; // r14d
  int v14; // eax
  PVOID v15; // r13
  unsigned int v16; // ebx
  signed int StringValue; // eax
  LSTATUS Value; // eax
  unsigned int v19; // ebx
  LSTATUS v20; // eax
  bool v21; // zf
  bool v22; // sf
  int v23; // eax
  int v24; // ebx
  int v25; // eax
  ULONG v26; // ebx
  ULONG v27; // r14d
  void *v28; // r15
  void *v29; // rbx
  AppXMiniRepository *v30; // rcx
  int v31; // eax
  struct Common::COMMON_STRING *v32; // rcx
  int *v33; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  int lpData; // [rsp+20h] [rbp-60h]
  int lpDataa; // [rsp+20h] [rbp-60h]
  int lpDatab; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v41; // [rsp+38h] [rbp-48h]
  BYTE Data[4]; // [rsp+3Ch] [rbp-44h] BYREF
  int v43; // [rsp+40h] [rbp-40h] BYREF
  int v44; // [rsp+44h] [rbp-3Ch] BYREF
  struct _SID_AND_ATTRIBUTES *v45; // [rsp+48h] [rbp-38h] BYREF
  size_t Size; // [rsp+50h] [rbp-30h] BYREF
  BYTE *v47; // [rsp+58h] [rbp-28h]
  unsigned int v48; // [rsp+60h] [rbp-20h]
  PVOID P[2]; // [rsp+68h] [rbp-18h] BYREF
  int i; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  void *cbData; // [rsp+C8h] [rbp+48h] BYREF
  struct Common::COMMON_STRING *v53; // [rsp+D0h] [rbp+50h]
  void **v54; // [rsp+D8h] [rbp+58h]

  v54 = a4;
  v53 = a3;
  v8 = 0LL;
  v9 = 0LL;
  LODWORD(Size) = 0;
  v10 = 0LL;
  v11 = 0;
  hKey = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  v48 = 0;
  if ( !*(_DWORD *)a2 )
  {
    v13 = -2147024809;
    goto LABEL_56;
  }
  v12 = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, &v43);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36D,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v12,
      lpData);
    v9 = hKey;
    goto LABEL_56;
  }
  v14 = 0;
  *(_OWORD *)P = 0LL;
  for ( i = 0; ; v14 = i )
  {
    v15 = P[1];
    if ( P[1] )
    {
      if ( v14 )
        v24 = v14 - 1;
      else
        v24 = 0;
      v16 = v24 + 1;
    }
    else
    {
      v16 = 0;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    &hKey,
                    L"PackageRootFolder",
                    v16,
                    (unsigned int *)&cbData,
                    (unsigned __int16 *)P[1],
                    0LL);
    v9 = hKey;
    v13 = StringValue;
    if ( !StringValue && (unsigned int)cbData <= v16 )
    {
      if ( (unsigned int)cbData > 0x7FFF )
      {
        v35 = 635LL;
        goto LABEL_74;
      }
      v13 = Common::StringBuffer::SetLength((Common::StringBuffer *)P, (unsigned int)cbData);
LABEL_10:
      v15 = P[1];
LABEL_11:
      if ( v13 < 0 )
        goto LABEL_75;
      LODWORD(cbData) = 4;
      Value = RegQueryValueExW(v9, L"PackageStatus", 0LL, 0LL, Data, (LPDWORD)&cbData);
      v13 = Value;
      if ( Value > 0 )
        v13 = (unsigned __int16)Value | 0x80070000;
      if ( v13 >= 0 )
      {
        v41 = *(_DWORD *)Data;
      }
      else
      {
        if ( v13 != -2147024894 )
          goto LABEL_54;
        v41 = 0;
      }
      v19 = (unsigned int)cbData;
      while ( 1 )
      {
        LODWORD(cbData) = v11;
        v20 = RegQueryValueExW(v9, L"PackageSid", 0LL, 0LL, v10, (LPDWORD)&cbData);
        v13 = v20;
        if ( v20 > 0 )
          v13 = (unsigned __int16)v20 | 0x80070000;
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
            goto LABEL_45;
          if ( v19 <= v11 )
            goto LABEL_44;
        }
        if ( v19 > 0x44 )
          goto LABEL_71;
        v23 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&Size, v19);
        v13 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x334,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v23,
            lpDataa);
          goto LABEL_43;
        }
        v11 = v48;
        v10 = v47;
      }
      if ( v19 > 0x44 )
      {
LABEL_71:
        v13 = -2147016669;
      }
      else
      {
        v13 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&Size, v19);
LABEL_43:
        v10 = v47;
LABEL_44:
        v22 = v13 < 0;
LABEL_45:
        if ( !v22 )
        {
          v26 = Size;
          if ( (unsigned int)Size >= 0xC && v26 >= RtlLengthSid(v10) && RtlValidSid(v10) )
          {
            cbData = 0LL;
            v27 = v26;
            Common::GlobalHeap::Alloc(v26, &cbData);
            v28 = cbData;
            v29 = cbData;
            if ( cbData )
            {
              memcpy_0(cbData, v10, v27);
              v31 = AppXMiniRepository::ReadPackageCapabilities(
                      v30,
                      (struct Common::RegistryKey *)&hKey,
                      v43,
                      &v44,
                      &v45,
                      (unsigned int *)&cbData);
              v13 = v31;
              if ( v31 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x397,
                  (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                  (const char *)(unsigned int)v31,
                  lpDatab);
                v8 = v45;
              }
              else
              {
                v32 = v53;
                v29 = 0LL;
                *(_DWORD *)v53 = P[0];
                *((_QWORD *)v32 + 1) = v15;
                v15 = 0LL;
                v13 = 0;
                *a8 = (unsigned int)cbData;
                v33 = a6;
                *v54 = v28;
                *v33 = v44;
                *a7 = v45;
                *a5 = v41;
              }
              v9 = hKey;
            }
            else
            {
              v13 = -2147024882;
            }
            Common::GlobalHeap::Free(v29);
          }
          else
          {
            v13 = -2147023559;
          }
          goto LABEL_54;
        }
      }
      v36 = 901LL;
      goto LABEL_76;
    }
    if ( StringValue != -2147024662 && (StringValue || (unsigned int)cbData <= v16) )
      goto LABEL_11;
    if ( (unsigned int)cbData > 0x7FFF )
      break;
    v25 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, (unsigned int)cbData);
    v13 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x282,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v25,
        lpDataa);
      goto LABEL_10;
    }
  }
  v35 = 641LL;
LABEL_74:
  v13 = -2147016669;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v35,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)0x80072023LL,
    lpDataa);
LABEL_75:
  v36 = 881LL;
LABEL_76:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v36,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)v13,
    lpDataa);
LABEL_54:
  if ( v15 )
    Common::GlobalHeap::Free(v15);
LABEL_56:
  Common::GlobalHeap::Free(v10);
  Common::GlobalHeap::Free(v8);
  if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v9);
  return (unsigned int)v13;
}
