/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800E6138
 * Callers:
 *     AppXGetApplicationData @ 0x1800E4370 (AppXGetApplicationData.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180007950 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020A6C (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046204 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180046580 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800465EC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800467CC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005FCDC (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800E5CC0 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetApplicationData(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        const unsigned __int16 **a3,
        struct Common::COMMON_STRING *a4,
        struct Common::COMMON_STRING *a5,
        struct Common::COMMON_STRING *a6,
        struct Common::COMMON_STRING *a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  unsigned __int16 *v9; // rbx
  int v10; // r15d
  int v11; // r12d
  int appended; // eax
  int MultiStringValue; // edi
  __int64 v15; // rdx
  unsigned int v16; // esi
  int v17; // esi
  int StringValue; // eax
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  unsigned __int16 *v22; // r13
  unsigned int v23; // esi
  int v24; // esi
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  unsigned __int16 *v28; // r13
  unsigned int v29; // esi
  int v30; // esi
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  unsigned __int16 *v34; // r15
  unsigned int v35; // esi
  int v36; // esi
  int v37; // eax
  const unsigned __int16 *v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  char v41; // r12
  __int64 v42; // rax
  const unsigned __int16 *v43; // rdx
  struct Common::COMMON_STRING *v44; // rcx
  unsigned __int16 *v45; // r14
  int v46; // eax
  unsigned __int16 *v47; // rsi
  unsigned __int16 *v48; // r8
  PVOID v49; // rax
  struct Common::COMMON_STRING *v50; // rcx
  struct Common::COMMON_STRING *v51; // rcx
  struct Common::COMMON_STRING *v52; // rcx
  unsigned __int16 *v53; // rdx
  unsigned __int16 *v55; // [rsp+30h] [rbp-A9h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-A1h] BYREF
  unsigned __int16 *v57; // [rsp+40h] [rbp-99h]
  unsigned __int16 *v58; // [rsp+48h] [rbp-91h]
  unsigned __int16 *v59; // [rsp+50h] [rbp-89h]
  HKEY v60; // [rsp+58h] [rbp-81h] BYREF
  __int64 v61; // [rsp+60h] [rbp-79h] BYREF
  PVOID P; // [rsp+68h] [rbp-71h]
  int v63; // [rsp+70h] [rbp-69h]
  HKEY v64; // [rsp+78h] [rbp-61h] BYREF
  __int64 v65; // [rsp+80h] [rbp-59h] BYREF
  unsigned __int16 *v66; // [rsp+88h] [rbp-51h]
  int v67; // [rsp+90h] [rbp-49h]
  __int64 v68; // [rsp+98h] [rbp-41h] BYREF
  unsigned __int16 *v69; // [rsp+A0h] [rbp-39h]
  int v70; // [rsp+A8h] [rbp-31h]
  __int64 v71; // [rsp+B0h] [rbp-29h] BYREF
  unsigned __int16 *v72; // [rsp+B8h] [rbp-21h]
  int v73; // [rsp+C0h] [rbp-19h]
  _QWORD v74[9]; // [rsp+C8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+3Fh]
  unsigned int v76; // [rsp+128h] [rbp+4Fh] BYREF
  struct Common::COMMON_STRING *v77; // [rsp+138h] [rbp+5Fh]

  v77 = a4;
  v60 = 0LL;
  v63 = 0;
  v9 = 0LL;
  v76 = 0;
  v10 = 0;
  v70 = 0;
  v11 = 0;
  v64 = 0LL;
  hKey = 0LL;
  v61 = 0LL;
  P = 0LL;
  v57 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0;
  v58 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v59 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0;
  if ( !a2 || !a3 )
  {
    MultiStringValue = -2147024809;
LABEL_125:
    v47 = v58;
    v48 = v59;
    v45 = v57;
    goto LABEL_126;
  }
  appended = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&v60, (int *)&v55);
  MultiStringValue = appended;
  if ( appended < 0 )
  {
    v15 = 1060LL;
LABEL_27:
    v21 = (unsigned int)appended;
LABEL_28:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v21);
    goto LABEL_125;
  }
  while ( 1 )
  {
    if ( P )
    {
      v17 = v63 ? v63 - 1 : 0;
      v16 = v17 + 1;
    }
    else
    {
      v16 = 0;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    &v60,
                    L"PackageRootFolder",
                    v16,
                    (unsigned int *)&v55,
                    (unsigned __int16 *)P,
                    0LL);
    MultiStringValue = StringValue;
    if ( !StringValue && (unsigned int)v55 <= v16 )
      break;
    if ( StringValue != -2147024662 && (StringValue || (unsigned int)v55 <= v16) )
      goto LABEL_19;
    if ( (unsigned int)v55 > 0x7FFF )
    {
      v20 = 645LL;
LABEL_122:
      MultiStringValue = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
LABEL_123:
      v21 = (unsigned int)MultiStringValue;
      v15 = 1063LL;
      goto LABEL_28;
    }
    v19 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v61, (unsigned int)v55);
    MultiStringValue = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_19;
    }
  }
  if ( (unsigned int)v55 > 0x7FFF )
  {
    v20 = 639LL;
    goto LABEL_122;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v61, (unsigned int)v55);
LABEL_19:
  if ( MultiStringValue < 0 )
    goto LABEL_123;
  appended = Common::RegistryKey::OpenSubKey(&v60, L"Applications", 131097LL, &v64);
  MultiStringValue = appended;
  if ( appended < 0 )
  {
    v15 = 1066LL;
    goto LABEL_27;
  }
  appended = Common::RegistryKey::OpenSubKey(&v64, a3[1], 131097LL, &hKey);
  MultiStringValue = appended;
  if ( appended < 0 )
  {
    v15 = 1067LL;
    goto LABEL_27;
  }
  v22 = v57;
  while ( 1 )
  {
    if ( v22 )
    {
      v24 = v10 ? v10 - 1 : 0;
      v23 = v24 + 1;
    }
    else
    {
      v23 = 0;
    }
    v25 = Common::RegistryKey::GetStringValue(&hKey, L"DisplayName", v23, (unsigned int *)&v55, v22, 0LL);
    MultiStringValue = v25;
    if ( !v25 && (unsigned int)v55 <= v23 )
      break;
    if ( v25 != -2147024662 && (v25 || (unsigned int)v55 <= v23) )
      goto LABEL_49;
    if ( (unsigned int)v55 > 0x104 )
    {
      v27 = 645LL;
LABEL_119:
      MultiStringValue = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
LABEL_120:
      v21 = (unsigned int)MultiStringValue;
      v15 = 1070LL;
      goto LABEL_28;
    }
    v26 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v65, (unsigned int)v55);
    MultiStringValue = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_48;
    }
    v22 = v66;
    v10 = v67;
    v57 = v66;
  }
  if ( (unsigned int)v55 > 0x104 )
  {
    v27 = 639LL;
    goto LABEL_119;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v65, (unsigned int)v55);
LABEL_48:
  v57 = v66;
LABEL_49:
  if ( MultiStringValue < 0 )
    goto LABEL_120;
  v28 = v59;
  while ( 1 )
  {
    if ( v28 )
    {
      v30 = v11 ? v11 - 1 : 0;
      v29 = v30 + 1;
    }
    else
    {
      v29 = 0;
    }
    v31 = Common::RegistryKey::GetStringValue(&hKey, L"DefaultStartPage", v29, (unsigned int *)&v55, v28, 0LL);
    MultiStringValue = v31;
    if ( !v31 && (unsigned int)v55 <= v29 )
      break;
    if ( v31 != -2147024662 && (v31 || (unsigned int)v55 <= v29) )
      goto LABEL_71;
    if ( (unsigned int)v55 > 0x7FFF )
    {
      v33 = 645LL;
LABEL_116:
      MultiStringValue = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
LABEL_117:
      v21 = (unsigned int)MultiStringValue;
      v15 = 1071LL;
      goto LABEL_28;
    }
    v32 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v71, (unsigned int)v55);
    MultiStringValue = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v32);
      goto LABEL_70;
    }
    v28 = v72;
    v11 = v73;
    v59 = v72;
  }
  if ( (unsigned int)v55 > 0x7FFF )
  {
    v33 = 639LL;
    goto LABEL_116;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v71, (unsigned int)v55);
LABEL_70:
  v28 = v72;
  v59 = v72;
LABEL_71:
  if ( MultiStringValue < 0 )
    goto LABEL_117;
  v34 = v58;
  while ( 1 )
  {
    if ( v34 )
    {
      v36 = v70;
      if ( v70 )
        v36 = v70 - 1;
      v35 = v36 + 1;
    }
    else
    {
      v35 = 0;
    }
    v37 = Common::RegistryKey::GetStringValue(&hKey, L"ApplicationLogo", v35, (unsigned int *)&v55, v34, 0LL);
    v38 = (const unsigned __int16 *)(unsigned int)v55;
    MultiStringValue = v37;
    if ( !v37 && (unsigned int)v55 <= v35 )
      break;
    if ( v37 != -2147024662 && (v37 || (unsigned int)v55 <= v35) )
      goto LABEL_91;
    if ( (unsigned int)v55 > 0x7FFF )
    {
      v40 = 645LL;
LABEL_113:
      MultiStringValue = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
LABEL_114:
      v21 = (unsigned int)MultiStringValue;
      v15 = 1072LL;
      goto LABEL_28;
    }
    v39 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v68, (unsigned int)v55);
    MultiStringValue = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v39);
      goto LABEL_90;
    }
    v34 = v69;
    v58 = v69;
  }
  if ( (unsigned int)v55 > 0x7FFF )
  {
    v40 = 639LL;
    goto LABEL_113;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v68, (unsigned int)v55);
LABEL_90:
  v34 = v69;
  v58 = v69;
LABEL_91:
  if ( MultiStringValue < 0 )
    goto LABEL_114;
  MultiStringValue = Common::RegistryKey::GetMultiStringValue(&hKey, v38, 0LL, &v76);
  if ( (int)(MultiStringValue + 0x80000000) < 0 || MultiStringValue == -2147024662 )
  {
    v55 = 0LL;
    v42 = 2LL * v76;
    if ( !is_mul_ok(v76, 2uLL) )
      v42 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v42, (void **)&v55);
    v9 = v55;
    if ( !v55 )
    {
      MultiStringValue = -2147024882;
      goto LABEL_125;
    }
    Common::GlobalHeap::Free(0LL);
    appended = Common::RegistryKey::GetMultiStringValue(&hKey, v43, (BYTE *)v9, &v76);
    MultiStringValue = appended;
    if ( appended < 0 )
    {
      v15 = 1080LL;
      goto LABEL_27;
    }
    goto LABEL_103;
  }
  if ( MultiStringValue != -2147024894 )
  {
LABEL_103:
    if ( MultiStringValue < 0 )
    {
      v21 = (unsigned int)MultiStringValue;
      v15 = 1088LL;
      goto LABEL_28;
    }
    v41 = 1;
    goto LABEL_106;
  }
  v41 = 0;
LABEL_106:
  v74[1] = &v61;
  v74[0] = &Common::StringBufferBuilder::`vftable';
  v74[2] = &v61;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)v74, 92);
  MultiStringValue = appended;
  if ( appended < 0 )
  {
    v15 = 1092LL;
    goto LABEL_27;
  }
  v44 = v77;
  v45 = 0LL;
  v46 = v61;
  v47 = 0LL;
  LODWORD(v61) = 0;
  v48 = 0LL;
  v63 = 0;
  *(_DWORD *)v77 = v46;
  v49 = P;
  P = 0LL;
  *((_QWORD *)v44 + 1) = v49;
  v50 = a5;
  *(_DWORD *)a5 = v65;
  *((_QWORD *)v50 + 1) = v57;
  v51 = a6;
  *(_DWORD *)a6 = v68;
  LODWORD(v49) = v71;
  *((_QWORD *)v51 + 1) = v34;
  v52 = a7;
  *(_DWORD *)a7 = (_DWORD)v49;
  *((_QWORD *)v52 + 1) = v28;
  if ( v41 )
  {
    v53 = v9;
    v9 = 0LL;
    *a9 = v76;
  }
  else
  {
    *a9 = 0;
    v53 = 0LL;
  }
  *a8 = v53;
LABEL_126:
  if ( v48 )
    Common::GlobalHeap::Free(v48);
  if ( v47 )
    Common::GlobalHeap::Free(v47);
  if ( v45 )
    Common::GlobalHeap::Free(v45);
  if ( P )
    Common::GlobalHeap::Free(P);
  Common::GlobalHeap::Free(v9);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v64 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v64);
  if ( (unsigned __int64)v60 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v60);
  return (unsigned int)MultiStringValue;
}
