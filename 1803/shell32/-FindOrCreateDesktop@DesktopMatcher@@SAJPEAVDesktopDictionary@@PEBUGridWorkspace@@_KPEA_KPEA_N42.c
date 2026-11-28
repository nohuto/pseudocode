/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1804DF408
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1804DEE60 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180001CA0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18000204C (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x18000270C (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180002794 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180002868 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180002A70 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180002BB4 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180003704 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180004738 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1804DAB1C (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1804DD524 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1804DE18C (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ??$DesktopMatchFound@PEAGAEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAX$$QEAPEAGAEAUDesktopDataForTracelog@@@Z @ 0x1804DF008 (--$DesktopMatchFound@PEAGAEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAX$$QEAPEAGAE.c)
 *     ??$NewDesktopCreated@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@@Z @ 0x1804DF0C8 (--$NewDesktopCreated@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopData.c)
 */

__int64 __fastcall DesktopMatcher::FindOrCreateDesktop(
        struct DesktopDictionary *this,
        const struct GridWorkspace *a2,
        DesktopData *a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6,
        unsigned __int64 a7)
{
  int PtrAt; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  _DWORD *v14; // rbx
  _QWORD *v15; // rcx
  int v16; // eax
  WCHAR *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r9
  int DesktopIndex; // eax
  bool v21; // r12
  int DataForTracelog; // eax
  struct DesktopData *v23; // rsi
  const struct DesktopData *v24; // r9
  bool v25; // si
  unsigned __int64 v26; // r15
  bool v28; // [rsp+30h] [rbp-91h] BYREF
  unsigned __int64 v29; // [rsp+38h] [rbp-89h] BYREF
  struct GridWorkspace *v30; // [rsp+40h] [rbp-81h]
  bool *v31; // [rsp+48h] [rbp-79h]
  unsigned __int64 *v32; // [rsp+50h] [rbp-71h]
  bool *v33; // [rsp+58h] [rbp-69h]
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v35[3]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v36; // [rsp+80h] [rbp-41h] BYREF
  __int128 v37; // [rsp+98h] [rbp-29h]
  __int64 v38; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v31 = a5;
  v30 = a2;
  v33 = a6;
  v32 = a4;
  memset(v35, 0, sizeof(v35));
  PtrAt = SimpleList<GridWorkspaceWorker>::Alloc(v35, (unsigned __int64)a3);
  v11 = PtrAt;
  if ( PtrAt < 0 )
  {
    v12 = 16LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)PtrAt);
    goto LABEL_47;
  }
  v13 = 0LL;
  if ( a3 )
  {
    v14 = (_DWORD *)((char *)a2 + 16);
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v35, v13, &pv);
      v11 = PtrAt;
      if ( PtrAt < 0 )
        break;
      ++v13;
      v15 = pv;
      *((_QWORD *)pv + 2) = *((_QWORD *)v14 - 2);
      v15[3] = *((_QWORD *)v14 - 1);
      v16 = *v14;
      v14 += 5;
      *((_DWORD *)v15 + 8) = v16;
      if ( v13 >= (unsigned __int64)a3 )
        goto LABEL_7;
    }
    v12 = 20LL;
    goto LABEL_10;
  }
LABEL_7:
  DesktopData::GetDesktopKey((unsigned __int16 **)&pv, v35);
  v17 = (WCHAR *)pv;
  if ( !pv )
  {
    v11 = -2147024882;
    v18 = 24LL;
    v19 = 2147942414LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)v19);
    goto LABEL_45;
  }
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, (LPCWSTR)pv, 0LL, &v29, &v28);
  v11 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v18 = 27LL;
LABEL_42:
    v19 = (unsigned int)DesktopIndex;
    goto LABEL_43;
  }
  if ( !v28 )
  {
    DesktopIndex = DesktopDictionary::Purge(this, 0LL, 0LL);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v18 = 60LL;
      goto LABEL_42;
    }
    DesktopIndex = DesktopDictionary::AddDesktop(this, (struct DesktopData **)&pv);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v18 = 62LL;
      goto LABEL_42;
    }
    v23 = (struct DesktopData *)pv;
    DesktopIndex = DesktopData::Init((DesktopData *)pv, a2, (unsigned __int64)a3);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v18 = 63LL;
      goto LABEL_42;
    }
    DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v23, 1, v24, 0LL, 0LL);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v18 = 64LL;
      goto LABEL_42;
    }
    DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v17, 0LL, &v29, &v28);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v18 = 65LL;
      goto LABEL_42;
    }
    v38 = 0LL;
    v21 = 1;
    v36 = 0LL;
    v37 = 0LL;
    if ( (int)DesktopData::GetDataForTracelog(v23, (struct DesktopDataForTracelog *)&v36) >= 0 )
      DesktopIconLayoutTelemetry::NewDesktopCreated<DesktopDataForTracelog &>((struct DesktopDataForTracelog *)&v36);
    goto LABEL_36;
  }
  v21 = a7 != v29;
  DesktopIndex = DesktopDictionary::GetDesktop(this, v29, (struct DesktopData **)&pv);
  v11 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v18 = 38LL;
    goto LABEL_42;
  }
  DesktopIndex = DesktopDictionary::Purge(this, (const struct DesktopData *)pv, 0LL);
  v11 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v18 = 41LL;
    goto LABEL_42;
  }
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v17, 0LL, &v29, &v28);
  v11 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v18 = 45LL;
    goto LABEL_42;
  }
  if ( v21 )
  {
    v38 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    DataForTracelog = DesktopData::GetDataForTracelog((DesktopData *)pv, (struct DesktopDataForTracelog *)&v36);
    if ( DataForTracelog >= 0 )
    {
      pv = v17;
      DesktopIconLayoutTelemetry::DesktopMatchFound<unsigned short *,DesktopDataForTracelog &>(
        (const unsigned __int16 **)&pv,
        (const struct DesktopDataForTracelog *)&v36);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)DataForTracelog);
    }
LABEL_36:
    DesktopDataForTracelog::~DesktopDataForTracelog((void **)&v36);
  }
  v25 = v28;
  v26 = v29;
  if ( v28 )
  {
    DesktopIndex = DesktopDictionary::GetDesktop(this, v29, (struct DesktopData **)&pv);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v18 = 78LL;
      goto LABEL_42;
    }
    DesktopIndex = DesktopData::SetGutters((DesktopData **)pv, v30, a3);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v18 = 79LL;
      goto LABEL_42;
    }
  }
  v11 = 0;
  *v31 = v25;
  *v32 = v26;
  *v33 = v21;
LABEL_45:
  if ( v17 )
    CoTaskMemFree(v17);
LABEL_47:
  SimpleList<GridWorkspaceWorker>::Clear((__int64)v35);
  return v11;
}
