/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D4E2C
 * Callers:
 *     AppXGetApplicationData @ 0x1800D1F40 (AppXGetApplicationData.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F304 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18003FD18 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18003FE50 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180040440 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180040540 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800D3910 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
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
  void *v9; // rsi
  unsigned __int16 *v10; // r12
  unsigned __int16 *v12; // rbx
  int v13; // r14d
  int v14; // r13d
  int v15; // eax
  int MultiStringValue; // edi
  unsigned int v17; // esi
  int v18; // esi
  int StringValue; // eax
  int v20; // eax
  LSTATUS v21; // eax
  LSTATUS v22; // eax
  unsigned __int16 *v23; // r15
  unsigned int v24; // esi
  int v25; // esi
  int v26; // eax
  int v27; // eax
  unsigned __int16 *v28; // rax
  unsigned int v29; // esi
  int v30; // esi
  int v31; // eax
  int v32; // eax
  int v33; // eax
  unsigned int v34; // esi
  int v35; // esi
  int v36; // eax
  const unsigned __int16 *v37; // rdx
  int v38; // eax
  char v39; // r14
  __int64 v40; // rax
  const unsigned __int16 *v41; // rdx
  int v42; // eax
  int appended; // eax
  struct Common::COMMON_STRING *v44; // rcx
  int v45; // eax
  struct Common::COMMON_STRING *v46; // rcx
  struct Common::COMMON_STRING *v47; // rcx
  struct Common::COMMON_STRING *v48; // rcx
  unsigned __int16 *v49; // rdx
  PVOID P; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v52; // [rsp+40h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v54; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v55; // [rsp+58h] [rbp-B0h] BYREF
  PVOID v56; // [rsp+60h] [rbp-A8h]
  __int64 v57; // [rsp+68h] [rbp-A0h]
  HKEY v58; // [rsp+70h] [rbp-98h] BYREF
  __int64 v59; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v60; // [rsp+80h] [rbp-88h]
  int v61; // [rsp+88h] [rbp-80h]
  __int64 v62; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v63; // [rsp+98h] [rbp-70h]
  int v64; // [rsp+A0h] [rbp-68h]
  __int64 v65; // [rsp+A8h] [rbp-60h] BYREF
  void *v66; // [rsp+B0h] [rbp-58h]
  int v67; // [rsp+B8h] [rbp-50h]
  PVOID v68; // [rsp+C0h] [rbp-48h]
  int (**v69[3])(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]
  unsigned int v71; // [rsp+130h] [rbp+28h] BYREF
  struct Common::COMMON_STRING *v72; // [rsp+140h] [rbp+38h]

  v72 = a4;
  v9 = 0LL;
  v10 = 0LL;
  v62 = 0LL;
  v54 = 0LL;
  v58 = 0LL;
  v12 = 0LL;
  hKey = 0LL;
  v13 = 0;
  v71 = 0;
  v14 = 0;
  v55 = 0LL;
  v56 = 0LL;
  LODWORD(v57) = 0;
  v68 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0;
  v63 = 0LL;
  v64 = 0;
  P = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0;
  if ( !a2 || !a3 )
  {
    MultiStringValue = -2147024809;
    goto LABEL_110;
  }
  v15 = AppXMiniRepository::OpenPackageKey(this, a2, &v54, (int *)&v52);
  MultiStringValue = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x423,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v15);
LABEL_110:
    v23 = (unsigned __int16 *)v68;
    goto LABEL_111;
  }
  while ( 1 )
  {
    if ( v56 )
    {
      v18 = (_DWORD)v57 ? v57 - 1 : 0;
      v17 = v18 + 1;
    }
    else
    {
      v17 = 0;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    &v54,
                    L"PackageRootFolder",
                    v17,
                    (unsigned int *)&v52,
                    (unsigned __int16 *)v56,
                    0LL);
    MultiStringValue = StringValue;
    if ( !StringValue )
      break;
    if ( StringValue != -2147024662 )
      goto LABEL_19;
LABEL_16:
    if ( (unsigned int)v52 > 0x7FFF )
    {
      MultiStringValue = -2147016669;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x285,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
      goto LABEL_20;
    }
    v20 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v55, (unsigned int)v52);
    MultiStringValue = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_19;
    }
  }
  if ( (unsigned int)v52 > v17 )
    goto LABEL_16;
  if ( (unsigned int)v52 > 0x7FFF )
  {
    MultiStringValue = -2147016669;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL);
    goto LABEL_20;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v55, (unsigned int)v52);
LABEL_19:
  if ( MultiStringValue < 0 )
  {
LABEL_20:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x426,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    v9 = 0LL;
    goto LABEL_110;
  }
  v21 = Common::RegistryKey::OpenSubKey(&v54, L"Applications", 0x20019u, &v58);
  MultiStringValue = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x429,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v21);
    v9 = 0LL;
    goto LABEL_110;
  }
  v22 = Common::RegistryKey::OpenSubKey(&v58, a3[1], 0x20019u, &hKey);
  MultiStringValue = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42A,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v22);
    v9 = 0LL;
    goto LABEL_110;
  }
  v23 = (unsigned __int16 *)v68;
  while ( 2 )
  {
    if ( v23 )
    {
      if ( v13 )
        v25 = v13 - 1;
      else
        v25 = 0;
      v24 = v25 + 1;
    }
    else
    {
      v24 = 0;
    }
    v26 = Common::RegistryKey::GetStringValue(&hKey, L"DisplayName", v24, (unsigned int *)&v52, v23, 0LL);
    MultiStringValue = v26;
    if ( v26 )
    {
      if ( v26 != -2147024662 )
        goto LABEL_44;
      goto LABEL_39;
    }
    if ( (unsigned int)v52 > v24 )
    {
LABEL_39:
      if ( (unsigned int)v52 > 0x104 )
      {
        MultiStringValue = -2147016669;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x285,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)0x80072023LL);
        goto LABEL_45;
      }
      v27 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v59, (unsigned int)v52);
      MultiStringValue = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x286,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v27);
        goto LABEL_43;
      }
      v13 = v61;
      v23 = v60;
      continue;
    }
    break;
  }
  if ( (unsigned int)v52 > 0x104 )
  {
    MultiStringValue = -2147016669;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL);
    goto LABEL_45;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v59, (unsigned int)v52);
LABEL_43:
  v23 = v60;
LABEL_44:
  if ( MultiStringValue < 0 )
  {
LABEL_45:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42D,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    v9 = 0LL;
    goto LABEL_111;
  }
  v28 = 0LL;
  while ( 2 )
  {
    if ( v28 )
    {
      if ( v14 )
        v30 = v14 - 1;
      else
        v30 = 0;
      v29 = v30 + 1;
    }
    else
    {
      v29 = 0;
    }
    v31 = Common::RegistryKey::GetStringValue(&hKey, L"DefaultStartPage", v29, (unsigned int *)&v52, v28, 0LL);
    MultiStringValue = v31;
    if ( !v31 )
    {
      if ( (unsigned int)v52 <= v29 )
      {
        if ( (unsigned int)v52 <= 0x7FFF )
        {
          v33 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v65, (unsigned int)v52);
          v9 = v66;
          MultiStringValue = v33;
          P = v66;
          goto LABEL_67;
        }
        MultiStringValue = -2147016669;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27F,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)0x80072023LL);
        v9 = P;
        goto LABEL_68;
      }
      goto LABEL_60;
    }
    if ( v31 == -2147024662 )
    {
LABEL_60:
      if ( (unsigned int)v52 > 0x7FFF )
      {
        MultiStringValue = -2147016669;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x285,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)0x80072023LL);
        v9 = P;
        goto LABEL_68;
      }
      v32 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v65, (unsigned int)v52);
      MultiStringValue = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x286,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v32);
        v9 = v66;
        P = v66;
        goto LABEL_67;
      }
      v28 = (unsigned __int16 *)v66;
      v14 = v67;
      P = v66;
      continue;
    }
    break;
  }
  v9 = P;
LABEL_67:
  if ( MultiStringValue < 0 )
  {
LABEL_68:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42E,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    goto LABEL_111;
  }
  while ( 2 )
  {
    if ( v10 )
    {
      if ( v64 )
        v35 = v64 - 1;
      else
        v35 = 0;
      v34 = v35 + 1;
    }
    else
    {
      v34 = 0;
    }
    v36 = Common::RegistryKey::GetStringValue(&hKey, L"ApplicationLogo", v34, (unsigned int *)&v52, v10, 0LL);
    v37 = (const unsigned __int16 *)(unsigned int)v52;
    MultiStringValue = v36;
    if ( v36 )
    {
      if ( v36 != -2147024662 )
        goto LABEL_85;
      goto LABEL_80;
    }
    if ( (unsigned int)v52 > v34 )
    {
LABEL_80:
      if ( (unsigned int)v52 > 0x7FFF )
      {
        MultiStringValue = -2147016669;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x285,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)0x80072023LL);
        goto LABEL_86;
      }
      v38 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v62, (unsigned int)v52);
      MultiStringValue = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x286,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v38);
        goto LABEL_84;
      }
      v10 = v63;
      continue;
    }
    break;
  }
  if ( (unsigned int)v52 > 0x7FFF )
  {
    MultiStringValue = -2147016669;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL);
    goto LABEL_86;
  }
  MultiStringValue = Common::StringBuffer::SetLength((Common::StringBuffer *)&v62, (unsigned int)v52);
LABEL_84:
  v10 = v63;
LABEL_85:
  if ( MultiStringValue < 0 )
  {
LABEL_86:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42F,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)MultiStringValue);
    v9 = P;
    goto LABEL_111;
  }
  MultiStringValue = Common::RegistryKey::GetMultiStringValue(&hKey, v37, 0LL, &v71);
  if ( (int)(MultiStringValue + 0x80000000) < 0 || MultiStringValue == -2147024662 )
  {
    v40 = 2LL * v71;
    v52 = 0LL;
    if ( !is_mul_ok(v71, 2uLL) )
      v40 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v40, (void **)&v52);
    v12 = v52;
    if ( !v52 )
    {
      v9 = P;
      MultiStringValue = -2147024882;
      goto LABEL_111;
    }
    Common::GlobalHeap::Free(0LL);
    v42 = Common::RegistryKey::GetMultiStringValue(&hKey, v41, (BYTE *)v12, &v71);
    MultiStringValue = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x437,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v42);
      v9 = P;
      goto LABEL_111;
    }
  }
  else if ( MultiStringValue == -2147024894 )
  {
    v39 = 0;
LABEL_103:
    v69[1] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&v55;
    v69[0] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
    v69[2] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&v55;
    appended = Common::StringBuilder::AppendChar(v69, 92);
    MultiStringValue = appended;
    if ( appended >= 0 )
    {
      v44 = v72;
      v9 = 0LL;
      v45 = v55;
      LODWORD(v55) = 0;
      LODWORD(v57) = 0;
      *(_DWORD *)v72 = v45;
      *((_QWORD *)v44 + 1) = v56;
      v46 = a5;
      v56 = 0LL;
      *(_DWORD *)a5 = v59;
      *((_QWORD *)v46 + 1) = v23;
      v23 = 0LL;
      v47 = a6;
      *(_DWORD *)a6 = v62;
      *((_QWORD *)v47 + 1) = v10;
      v10 = 0LL;
      v48 = a7;
      *(_DWORD *)a7 = v65;
      *((_QWORD *)v48 + 1) = P;
      if ( v39 )
      {
        v49 = v12;
        v12 = 0LL;
        *a9 = v71;
      }
      else
      {
        v49 = 0LL;
        *a9 = 0;
      }
      *a8 = v49;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x443,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)appended);
      v9 = P;
    }
    goto LABEL_111;
  }
  if ( MultiStringValue >= 0 )
  {
    v39 = 1;
    goto LABEL_103;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x43F,
    (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)MultiStringValue);
  v9 = P;
LABEL_111:
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  if ( v10 )
    Common::GlobalHeap::Free(v10);
  if ( v23 )
    Common::GlobalHeap::Free(v23);
  if ( v56 )
    Common::GlobalHeap::Free(v56);
  Common::GlobalHeap::Free(v12);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v58 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v58);
  if ( (unsigned __int64)v54 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v54);
  return (unsigned int)MultiStringValue;
}
