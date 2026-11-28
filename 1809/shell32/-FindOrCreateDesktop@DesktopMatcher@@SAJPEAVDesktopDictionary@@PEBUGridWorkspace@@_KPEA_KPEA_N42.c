/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18002AEE8
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x180028B00 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180028EC8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180028EF0 (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B6FC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x18002B938 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18002BB14 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18002E360 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18002E384 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x18002E594 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18002FD18 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180048DF4 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180048FBC (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x18004909C (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18004AAE4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x180554370 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180554A40 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x180555698 (-DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1805557B4 (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 */

__int64 __fastcall DesktopMatcher::FindOrCreateDesktop(
        struct DesktopDictionary *a1,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6,
        unsigned __int64 a7)
{
  int PtrAt; // eax
  unsigned int v11; // edi
  unsigned __int64 v12; // rsi
  _DWORD *v13; // rbx
  _QWORD *v14; // rcx
  int v15; // eax
  unsigned __int16 *v16; // rbx
  int DesktopIndex; // eax
  bool v18; // r12
  bool v19; // si
  unsigned __int64 v20; // r15
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  int DataForTracelog; // eax
  unsigned __int64 v26; // rdx
  unsigned __int8 v27; // cl
  __int64 v28; // rcx
  DesktopIconLayoutTelemetry *v29; // rcx
  struct DesktopData *v30; // rsi
  const struct DesktopData *v31; // r9
  unsigned __int64 v32; // rdx
  unsigned __int8 v33; // cl
  __int64 v34; // rcx
  DesktopIconLayoutTelemetry *v35; // rcx
  int v36; // [rsp+20h] [rbp-A1h]
  bool v37; // [rsp+30h] [rbp-91h] BYREF
  unsigned __int64 v38; // [rsp+38h] [rbp-89h] BYREF
  struct GridWorkspace *v39; // [rsp+40h] [rbp-81h]
  bool *v40; // [rsp+48h] [rbp-79h]
  unsigned __int64 *v41; // [rsp+50h] [rbp-71h]
  bool *v42; // [rsp+58h] [rbp-69h]
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v44[3]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v45; // [rsp+80h] [rbp-41h] BYREF
  __int128 v46; // [rsp+98h] [rbp-29h]
  __int64 v47; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v40 = a5;
  v39 = a2;
  v42 = a6;
  v41 = a4;
  memset(v44, 0, sizeof(v44));
  PtrAt = SimpleList<GridWorkspaceWorker>::Alloc(v44, a3);
  v11 = PtrAt;
  if ( PtrAt < 0 )
  {
    v24 = 16LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)PtrAt,
      v36);
    goto LABEL_19;
  }
  v12 = 0LL;
  if ( a3 )
  {
    v13 = (_DWORD *)((char *)a2 + 16);
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v44, v12, &pv);
      v11 = PtrAt;
      if ( PtrAt < 0 )
        break;
      ++v12;
      v14 = pv;
      *((_QWORD *)pv + 2) = *((_QWORD *)v13 - 2);
      v14[3] = *((_QWORD *)v13 - 1);
      v15 = *v13;
      v13 += 5;
      *((_DWORD *)v14 + 8) = v15;
      if ( v12 >= a3 )
        goto LABEL_6;
    }
    v24 = 20LL;
    goto LABEL_23;
  }
LABEL_6:
  DesktopData::GetDesktopKey(&pv, v44);
  v16 = (unsigned __int16 *)pv;
  if ( pv )
  {
    DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v38, &v37);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v22 = 27LL;
    }
    else if ( v37 )
    {
      v18 = a7 != v38;
      DesktopIndex = DesktopDictionary::GetDesktop(a1, v38, (struct DesktopData **)&pv);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v22 = 38LL;
      }
      else
      {
        DesktopIndex = DesktopDictionary::Purge(a1, (const struct DesktopData *)pv, 0LL);
        v11 = DesktopIndex;
        if ( DesktopIndex < 0 )
        {
          v22 = 41LL;
        }
        else
        {
          DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, v16, 0LL, &v38, &v37);
          v11 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            if ( !v18 )
            {
LABEL_13:
              v19 = v37;
              v20 = v38;
              if ( !v37 )
              {
LABEL_16:
                v11 = 0;
                *v40 = v19;
                *v41 = v20;
                *v42 = v18;
                goto LABEL_17;
              }
              DesktopIndex = DesktopDictionary::GetDesktop(a1, v38, (struct DesktopData **)&pv);
              v11 = DesktopIndex;
              if ( DesktopIndex < 0 )
              {
                v22 = 78LL;
              }
              else
              {
                DesktopIndex = DesktopData::SetGutters((DesktopData *)pv, v39, a3);
                v11 = DesktopIndex;
                if ( DesktopIndex >= 0 )
                  goto LABEL_16;
                v22 = 79LL;
              }
              goto LABEL_48;
            }
            v47 = 0LL;
            v45 = 0LL;
            v46 = 0LL;
            DataForTracelog = DesktopData::GetDataForTracelog((DesktopData *)pv, (struct DesktopDataForTracelog *)&v45);
            if ( DataForTracelog >= 0 )
            {
              if ( DesktopIconLayoutTelemetry::IsEnabled(v27, v26) )
              {
                wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                  v28,
                  lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                DesktopIconLayoutTelemetry::DesktopMatchFound_(v29, v16, (const struct DesktopDataForTracelog *)&v45);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x32,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)(unsigned int)DataForTracelog,
                v36);
            }
LABEL_45:
            DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v45);
            goto LABEL_13;
          }
          v22 = 45LL;
        }
      }
    }
    else
    {
      DesktopIndex = DesktopDictionary::Purge(a1, 0LL, 0LL);
      v11 = DesktopIndex;
      if ( DesktopIndex >= 0 )
      {
        DesktopIndex = DesktopDictionary::AddDesktop(a1, (struct DesktopData **)&pv);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          v30 = (struct DesktopData *)pv;
          DesktopIndex = DesktopData::Init((DesktopData *)pv, a2, a3);
          v11 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(a1, v30, 1, v31, 0LL, 0LL);
            v11 = DesktopIndex;
            if ( DesktopIndex >= 0 )
            {
              DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, v16, 0LL, &v38, &v37);
              v11 = DesktopIndex;
              if ( DesktopIndex >= 0 )
              {
                v47 = 0LL;
                v18 = 1;
                v45 = 0LL;
                v46 = 0LL;
                if ( (int)DesktopData::GetDataForTracelog(v30, (struct DesktopDataForTracelog *)&v45) >= 0
                  && DesktopIconLayoutTelemetry::IsEnabled(v33, v32) )
                {
                  wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                    v34,
                    lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                  DesktopIconLayoutTelemetry::NewDesktopCreated_(v35, (const struct DesktopDataForTracelog *)&v45);
                }
                goto LABEL_45;
              }
              v22 = 65LL;
            }
            else
            {
              v22 = 64LL;
            }
          }
          else
          {
            v22 = 63LL;
          }
        }
        else
        {
          v22 = 62LL;
        }
      }
      else
      {
        v22 = 60LL;
      }
    }
LABEL_48:
    v23 = (unsigned int)DesktopIndex;
    goto LABEL_49;
  }
  v11 = -2147024882;
  v22 = 24LL;
  v23 = 2147942414LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v23,
    v36);
LABEL_17:
  if ( v16 )
    CoTaskMemFree(v16);
LABEL_19:
  SimpleList<GridWorkspaceWorker>::Clear(v44);
  return v11;
}
