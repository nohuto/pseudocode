/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003EBD0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180022ED0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180023A60 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x180023D20 (AppXGetPackageSid.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F304 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003F360 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18003FE50 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18003FF50 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180040440 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180040540 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180040774 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18004080C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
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
  int v14; // eax
  unsigned __int16 *v15; // r14
  unsigned int v16; // ebx
  signed int StringValue; // eax
  int UInt32Value; // eax
  unsigned int v19; // ebx
  LSTATUS Value; // eax
  bool v21; // zf
  int v22; // eax
  int v23; // eax
  ULONG v24; // ebx
  ULONG v25; // esi
  void *v26; // r15
  void *v27; // rbx
  AppXMiniRepository *v28; // rcx
  int v29; // eax
  struct Common::COMMON_STRING *v30; // rcx
  int *v31; // rcx
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v34; // [rsp+40h] [rbp-41h] BYREF
  int v35; // [rsp+44h] [rbp-3Dh] BYREF
  int v36; // [rsp+48h] [rbp-39h] BYREF
  struct _SID_AND_ATTRIBUTES *v37; // [rsp+50h] [rbp-31h] BYREF
  size_t Size; // [rsp+58h] [rbp-29h] BYREF
  PSID Sid; // [rsp+60h] [rbp-21h]
  unsigned int v40; // [rsp+68h] [rbp-19h]
  __int64 v41; // [rsp+70h] [rbp-11h] BYREF
  PVOID P; // [rsp+78h] [rbp-9h]
  __int64 v43; // [rsp+80h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+3Fh]
  void *cbData; // [rsp+D0h] [rbp+4Fh] BYREF
  struct Common::COMMON_STRING *v46; // [rsp+D8h] [rbp+57h]
  void **v47; // [rsp+E0h] [rbp+5Fh]

  v47 = a4;
  v46 = a3;
  v8 = 0;
  v9 = 0LL;
  lpData = 0LL;
  hKey = 0LL;
  v11 = 0;
  v37 = 0LL;
  Sid = 0LL;
  LODWORD(Size) = 0;
  v40 = 0;
  if ( !*(_DWORD *)a2 )
  {
    v13 = -2147024809;
    goto LABEL_44;
  }
  v12 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&hKey, &v35);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x34D,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_44;
  }
  v14 = 0;
  v15 = 0LL;
  v41 = 0LL;
  P = 0LL;
  LODWORD(v43) = 0;
  while ( 1 )
  {
    if ( v15 )
      v16 = v14 ? v14 : 1;
    else
      v16 = 0;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"PackageRootFolder",
                    v16,
                    (unsigned int *)&cbData,
                    v15,
                    0LL);
    v13 = StringValue;
    if ( !StringValue )
      break;
    if ( StringValue != -2147024662 )
      goto LABEL_11;
LABEL_28:
    if ( (unsigned int)cbData > 0x7FFF )
    {
      v13 = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x285,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
      goto LABEL_55;
    }
    v23 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v41, (unsigned int)cbData);
    v13 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_10;
    }
    v14 = v43;
    v15 = (unsigned __int16 *)P;
  }
  if ( (unsigned int)cbData > v16 )
    goto LABEL_28;
  if ( (unsigned int)cbData > 0x7FFF )
  {
    v13 = -2147016669;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL);
    goto LABEL_55;
  }
  v13 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v41, (unsigned int)cbData);
LABEL_10:
  v15 = (unsigned __int16 *)P;
LABEL_11:
  if ( v13 < 0 )
  {
LABEL_55:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x351,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v13);
  }
  else
  {
    UInt32Value = Common::RegistryKey::GetUInt32Value((Common::RegistryKey *)&hKey, L"PackageStatus", &v34);
    v13 = UInt32Value;
    if ( UInt32Value >= 0 )
    {
      v8 = v34;
      goto LABEL_14;
    }
    if ( UInt32Value == -2147024894 )
    {
LABEL_14:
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
        if ( v21 )
        {
          if ( v19 <= v11 )
          {
            if ( v19 > 0x44 )
            {
LABEL_61:
              v13 = -2147016669;
            }
            else
            {
              v13 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&Size, v19);
LABEL_33:
              lpData = (BYTE *)Sid;
LABEL_34:
              if ( v13 >= 0 )
              {
                v24 = Size;
                if ( (unsigned int)Size >= 0xC && v24 >= RtlLengthSid(lpData) && RtlValidSid(lpData) )
                {
                  cbData = 0LL;
                  v25 = v24;
                  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v24, &cbData);
                  v26 = cbData;
                  v27 = cbData;
                  if ( cbData )
                  {
                    memcpy_0(cbData, lpData, v25);
                    v29 = AppXMiniRepository::ReadPackageCapabilities(
                            v28,
                            (struct Common::RegistryKey *)&hKey,
                            v35,
                            &v36,
                            &v37,
                            (unsigned int *)&cbData);
                    v13 = v29;
                    if ( v29 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x377,
                        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                        (const char *)(unsigned int)v29);
                      v9 = v37;
                    }
                    else
                    {
                      v30 = v46;
                      v27 = 0LL;
                      *(_DWORD *)v46 = v41;
                      *((_QWORD *)v30 + 1) = v15;
                      v15 = 0LL;
                      v13 = 0;
                      *a8 = (unsigned int)cbData;
                      v31 = a6;
                      *v47 = v26;
                      *v31 = v36;
                      *a7 = v37;
                      *a5 = v8;
                    }
                  }
                  else
                  {
                    v13 = -2147024882;
                  }
                  Common::GlobalHeap::Free(v27);
                }
                else
                {
                  v13 = -2147023559;
                }
                break;
              }
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x365,
              (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)(unsigned int)v13);
            break;
          }
        }
        else if ( v13 != -2147024662 )
        {
          goto LABEL_34;
        }
        if ( v19 > 0x44 )
          goto LABEL_61;
        v22 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&Size, v19);
        v13 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x338,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v22);
          goto LABEL_33;
        }
        v11 = v40;
        lpData = (BYTE *)Sid;
      }
    }
  }
  if ( v15 )
    Common::GlobalHeap::Free(v15);
LABEL_44:
  Common::GlobalHeap::Free(lpData);
  Common::GlobalHeap::Free(v9);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v13;
}
