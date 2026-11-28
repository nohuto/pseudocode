/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1801129D8
 * Callers:
 *     AppXGetApplicationData @ 0x180110D60 (AppXGetApplicationData.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180011550 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180011BEC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18003DADC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18003DDA0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003DE10 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18007C544 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x180112600 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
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
  BYTE *v10; // rbx
  int v11; // r15d
  int v12; // eax
  int MultiStringValue; // edi
  __int64 v14; // rdx
  unsigned int v15; // r14d
  int StringValue; // eax
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  PVOID v20; // r13
  unsigned int v21; // r14d
  int v22; // r14d
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  PVOID v26; // r12
  unsigned int v27; // r14d
  int v28; // r14d
  int v29; // eax
  int v30; // eax
  PVOID v31; // r14
  unsigned int v32; // r15d
  __int64 v33; // rdx
  int v34; // r15d
  int v35; // eax
  const unsigned __int16 *v36; // rdx
  int v37; // eax
  char v38; // si
  __int64 v39; // rdx
  __int64 v40; // rax
  const unsigned __int16 *v41; // rdx
  int appended; // eax
  __int64 v43; // rdx
  unsigned __int64 v44; // r9
  struct Common::COMMON_STRING *v45; // rcx
  int v46; // eax
  PVOID v47; // rax
  struct Common::COMMON_STRING *v48; // rcx
  struct Common::COMMON_STRING *v49; // rcx
  struct Common::COMMON_STRING *v50; // rcx
  PVOID v51; // rax
  unsigned __int16 *v52; // rdx
  PVOID v54; // [rsp+30h] [rbp-99h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-91h] BYREF
  HKEY v56; // [rsp+40h] [rbp-89h] BYREF
  PVOID v57[2]; // [rsp+48h] [rbp-81h] BYREF
  int v58; // [rsp+58h] [rbp-71h]
  HKEY v59; // [rsp+60h] [rbp-69h] BYREF
  PVOID v60[2]; // [rsp+68h] [rbp-61h] BYREF
  int v61; // [rsp+78h] [rbp-51h]
  PVOID P[2]; // [rsp+80h] [rbp-49h] BYREF
  int v63; // [rsp+90h] [rbp-39h]
  PVOID v64[2]; // [rsp+98h] [rbp-31h] BYREF
  int v65; // [rsp+A8h] [rbp-21h]
  _QWORD v66[10]; // [rsp+B0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+3Fh]
  unsigned int v68; // [rsp+118h] [rbp+4Fh] BYREF
  struct Common::COMMON_STRING *v69; // [rsp+128h] [rbp+5Fh]

  v69 = a4;
  v56 = 0LL;
  v59 = 0LL;
  hKey = 0LL;
  v10 = 0LL;
  v68 = 0;
  v11 = 0;
  v58 = 0;
  v61 = 0;
  v65 = 0;
  v63 = 0;
  *(_OWORD *)v57 = 0LL;
  *(_OWORD *)v60 = 0LL;
  *(_OWORD *)v64 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( !a2 || !a3 )
  {
    MultiStringValue = -2147024809;
    goto LABEL_118;
  }
  v12 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)&v56, (int *)&v54);
  MultiStringValue = v12;
  if ( v12 < 0 )
  {
    v14 = 1091LL;
LABEL_25:
    v19 = (unsigned int)v12;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v15 = 0;
    if ( v57[1] )
    {
      if ( v58 )
        v15 = v58 - 1;
      ++v15;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    &v56,
                    L"PackageRootFolder",
                    v15,
                    (unsigned int *)&v54,
                    (unsigned __int16 *)v57[1],
                    0LL);
    MultiStringValue = StringValue;
    if ( !StringValue && (unsigned int)v54 <= v15 )
      break;
    if ( StringValue != -2147024662 && (StringValue || (unsigned int)v54 <= v15) )
      goto LABEL_17;
    if ( (unsigned int)v54 > 0x7FFF )
    {
      v18 = 641LL;
LABEL_115:
      MultiStringValue = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
LABEL_116:
      v19 = (unsigned int)MultiStringValue;
      v14 = 1094LL;
LABEL_26:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)v19);
LABEL_118:
      v20 = v60[1];
      goto LABEL_119;
    }
    v17 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v57, (unsigned int)v54);
    MultiStringValue = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x282,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_17;
    }
  }
  if ( (unsigned int)v54 > 0x7FFF )
  {
    v18 = 635LL;
    goto LABEL_115;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)v57, (unsigned int)v54);
LABEL_17:
  if ( MultiStringValue < 0 )
    goto LABEL_116;
  v12 = Common::RegistryKey::OpenSubKey(&v56, L"Applications", 0x20019u, &v59);
  MultiStringValue = v12;
  if ( v12 < 0 )
  {
    v14 = 1097LL;
    goto LABEL_25;
  }
  v12 = Common::RegistryKey::OpenSubKey(&v59, a3[1], 0x20019u, &hKey);
  MultiStringValue = v12;
  if ( v12 < 0 )
  {
    v14 = 1098LL;
    goto LABEL_25;
  }
  while ( 1 )
  {
    v20 = v60[1];
    if ( v60[1] )
    {
      v22 = v11 ? v11 - 1 : 0;
      v21 = v22 + 1;
    }
    else
    {
      v21 = 0;
    }
    v23 = Common::RegistryKey::GetStringValue(
            &hKey,
            L"DisplayName",
            v21,
            (unsigned int *)&v54,
            (unsigned __int16 *)v60[1],
            0LL);
    MultiStringValue = v23;
    if ( !v23 && (unsigned int)v54 <= v21 )
      break;
    if ( v23 != -2147024662 && (v23 || (unsigned int)v54 <= v21) )
      goto LABEL_46;
    if ( (unsigned int)v54 > 0x104 )
    {
      v25 = 641LL;
LABEL_112:
      MultiStringValue = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
LABEL_113:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x44D,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)MultiStringValue);
LABEL_119:
      v26 = P[1];
      goto LABEL_120;
    }
    v24 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v60, (unsigned int)v54);
    MultiStringValue = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x282,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_45;
    }
    v11 = v61;
  }
  if ( (unsigned int)v54 > 0x104 )
  {
    v25 = 635LL;
    goto LABEL_112;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)v60, (unsigned int)v54);
LABEL_45:
  v20 = v60[1];
LABEL_46:
  if ( MultiStringValue < 0 )
    goto LABEL_113;
  while ( 1 )
  {
    v26 = P[1];
    if ( P[1] )
    {
      v28 = v63;
      if ( v63 )
        v28 = v63 - 1;
      v27 = v28 + 1;
    }
    else
    {
      v27 = 0;
    }
    v29 = Common::RegistryKey::GetStringValue(
            &hKey,
            L"DefaultStartPage",
            v27,
            (unsigned int *)&v54,
            (unsigned __int16 *)P[1],
            0LL);
    MultiStringValue = v29;
    if ( !v29 && (unsigned int)v54 <= v27 )
    {
      if ( (unsigned int)v54 > 0x7FFF )
      {
        v33 = 635LL;
        goto LABEL_109;
      }
      MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)P, (unsigned int)v54);
LABEL_60:
      v26 = P[1];
LABEL_61:
      if ( MultiStringValue < 0 )
        goto LABEL_110;
      while ( 1 )
      {
        v31 = v64[1];
        if ( v64[1] )
        {
          v34 = v65;
          if ( v65 )
            v34 = v65 - 1;
          v32 = v34 + 1;
        }
        else
        {
          v32 = 0;
        }
        v35 = Common::RegistryKey::GetStringValue(
                &hKey,
                L"ApplicationLogo",
                v32,
                (unsigned int *)&v54,
                (unsigned __int16 *)v64[1],
                0LL);
        v36 = (const unsigned __int16 *)(unsigned int)v54;
        MultiStringValue = v35;
        if ( !v35 && (unsigned int)v54 <= v32 )
          break;
        if ( v35 != -2147024662 && (v35 || (unsigned int)v54 <= v32) )
          goto LABEL_79;
        if ( (unsigned int)v54 > 0x7FFF )
        {
          v39 = 641LL;
LABEL_106:
          MultiStringValue = -2147016669;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v39,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)0x80072023LL);
LABEL_107:
          v44 = (unsigned int)MultiStringValue;
          v43 = 1103LL;
LABEL_95:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v43,
            (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)v44);
          goto LABEL_121;
        }
        v37 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v64, (unsigned int)v54);
        MultiStringValue = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x282,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v37);
          goto LABEL_78;
        }
      }
      if ( (unsigned int)v54 > 0x7FFF )
      {
        v39 = 635LL;
        goto LABEL_106;
      }
      MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)v64, (unsigned int)v54);
LABEL_78:
      v31 = v64[1];
LABEL_79:
      if ( MultiStringValue < 0 )
        goto LABEL_107;
      MultiStringValue = Common::RegistryKey::GetMultiStringValue(&hKey, v36, 0LL, &v68);
      if ( (int)(MultiStringValue + 0x80000000) < 0 || MultiStringValue == -2147024662 )
      {
        v54 = 0LL;
        v40 = 2LL * v68;
        if ( !is_mul_ok(v68, 2uLL) )
          v40 = -1LL;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)v40, &v54);
        v10 = (BYTE *)v54;
        if ( !v54 )
        {
          MultiStringValue = -2147024882;
          goto LABEL_121;
        }
        Common::GlobalHeap::Free(0LL);
        appended = Common::RegistryKey::GetMultiStringValue(&hKey, v41, v10, &v68);
        MultiStringValue = appended;
        if ( appended < 0 )
        {
          v43 = 1111LL;
          goto LABEL_94;
        }
      }
      else if ( MultiStringValue == -2147024894 )
      {
        v38 = 0;
LABEL_99:
        v66[1] = v57;
        v66[0] = &Common::StringBufferBuilder::`vftable';
        v66[2] = v57;
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)v66, 92);
        MultiStringValue = appended;
        if ( appended >= 0 )
        {
          v45 = v69;
          v46 = (int)v57[0];
          LODWORD(v57[0]) = 0;
          v58 = 0;
          *(_DWORD *)v69 = v46;
          v47 = v57[1];
          v57[1] = 0LL;
          *((_QWORD *)v45 + 1) = v47;
          v48 = a5;
          *(_DWORD *)a5 = v60[0];
          *((_QWORD *)v48 + 1) = v20;
          v20 = 0LL;
          v49 = a6;
          *(_DWORD *)a6 = v64[0];
          *((_QWORD *)v49 + 1) = v31;
          v31 = 0LL;
          v50 = a7;
          *(_DWORD *)a7 = P[0];
          v51 = v26;
          v26 = 0LL;
          *((_QWORD *)v50 + 1) = v51;
          if ( v38 )
          {
            v52 = (unsigned __int16 *)v10;
            v10 = 0LL;
            *a9 = v68;
          }
          else
          {
            *a9 = 0;
            v52 = 0LL;
          }
          *a8 = v52;
          goto LABEL_121;
        }
        v43 = 1123LL;
LABEL_94:
        v44 = (unsigned int)appended;
        goto LABEL_95;
      }
      if ( MultiStringValue < 0 )
      {
        v44 = (unsigned int)MultiStringValue;
        v43 = 1119LL;
        goto LABEL_95;
      }
      v38 = 1;
      goto LABEL_99;
    }
    if ( v29 != -2147024662 && (v29 || (unsigned int)v54 <= v27) )
      goto LABEL_61;
    if ( (unsigned int)v54 > 0x7FFF )
      break;
    v30 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)P, (unsigned int)v54);
    MultiStringValue = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x282,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v30);
      goto LABEL_60;
    }
  }
  v33 = 641LL;
LABEL_109:
  MultiStringValue = -2147016669;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)0x80072023LL);
LABEL_110:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x44E,
    (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)MultiStringValue);
LABEL_120:
  v31 = v64[1];
LABEL_121:
  if ( v26 )
    Common::GlobalHeap::Free(v26);
  if ( v31 )
    Common::GlobalHeap::Free(v31);
  if ( v20 )
    Common::GlobalHeap::Free(v20);
  if ( v57[1] )
    Common::GlobalHeap::Free(v57[1]);
  Common::GlobalHeap::Free(v10);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v59 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v59);
  if ( (unsigned __int64)v56 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v56);
  return (unsigned int)MultiStringValue;
}
