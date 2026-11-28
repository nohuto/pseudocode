/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C82FC
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800C7510 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800355BC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180042FBC (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180043670 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043BA4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180043D04 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180043ECC (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180043FB4 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x1800C6DE0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800C6EE4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1800C6F08 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1800C852C (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C879C (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800C8BD0 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1805578E0 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180558D4C (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x18055A040 (-DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18055A6F8 (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 */

__int64 __fastcall DesktopMatcher::FindOrCreateDesktop(
        struct DesktopDictionary *this,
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
  __int64 v26; // rcx
  __int64 v27; // rcx
  DesktopIconLayoutTelemetry *v28; // rcx
  struct DesktopData *v29; // rsi
  const struct DesktopData *v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rcx
  DesktopIconLayoutTelemetry *v33; // rcx
  int v34; // [rsp+20h] [rbp-A1h]
  bool v35; // [rsp+30h] [rbp-91h] BYREF
  unsigned __int64 v36; // [rsp+38h] [rbp-89h] BYREF
  struct GridWorkspace *v37; // [rsp+40h] [rbp-81h]
  bool *v38; // [rsp+48h] [rbp-79h]
  unsigned __int64 *v39; // [rsp+50h] [rbp-71h]
  bool *v40; // [rsp+58h] [rbp-69h]
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v42[3]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v43; // [rsp+80h] [rbp-41h] BYREF
  __int128 v44; // [rsp+98h] [rbp-29h]
  __int64 v45; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v38 = a5;
  v37 = a2;
  v40 = a6;
  v39 = a4;
  memset(v42, 0, sizeof(v42));
  PtrAt = SimpleList<GridWorkspaceWorker>::Alloc(v42, a3);
  v11 = PtrAt;
  if ( PtrAt < 0 )
  {
    v24 = 16LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)PtrAt);
    goto LABEL_19;
  }
  v12 = 0LL;
  if ( a3 )
  {
    v13 = (_DWORD *)((char *)a2 + 16);
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v42, v12, &pv);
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
  DesktopData::GetDesktopKey(&pv, v42);
  v16 = (unsigned __int16 *)pv;
  if ( pv )
  {
    DesktopIndex = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)pv, 0LL, &v36, &v35);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v22 = 27LL;
    }
    else if ( v35 )
    {
      v18 = a7 != v36;
      DesktopIndex = DesktopDictionary::GetDesktop(this, v36, (struct DesktopData **)&pv);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v22 = 38LL;
      }
      else
      {
        DesktopIndex = DesktopDictionary::Purge(this, (const struct DesktopData *)pv, 0LL);
        v11 = DesktopIndex;
        if ( DesktopIndex < 0 )
        {
          v22 = 41LL;
        }
        else
        {
          DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v16, 0LL, &v36, &v35);
          v11 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            if ( !v18 )
            {
LABEL_13:
              v19 = v35;
              v20 = v36;
              if ( !v35 )
              {
LABEL_16:
                v11 = 0;
                *v38 = v19;
                *v39 = v20;
                *v40 = v18;
                goto LABEL_17;
              }
              DesktopIndex = DesktopDictionary::GetDesktop(this, v36, (struct DesktopData **)&pv);
              v11 = DesktopIndex;
              if ( DesktopIndex < 0 )
              {
                v22 = 78LL;
              }
              else
              {
                DesktopIndex = DesktopData::SetGutters((DesktopData *)pv, v37, a3);
                v11 = DesktopIndex;
                if ( DesktopIndex >= 0 )
                  goto LABEL_16;
                v22 = 79LL;
              }
              goto LABEL_48;
            }
            v45 = 0LL;
            v43 = 0LL;
            v44 = 0LL;
            DataForTracelog = DesktopData::GetDataForTracelog((DesktopData *)pv, (struct DesktopDataForTracelog *)&v43);
            if ( DataForTracelog >= 0 )
            {
              if ( DesktopIconLayoutTelemetry::IsEnabled(v26) )
              {
                wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                  v27,
                  (void (__cdecl *)())lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                DesktopIconLayoutTelemetry::DesktopMatchFound_(v28, v16, (const struct DesktopDataForTracelog *)&v43);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x32,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)(unsigned int)DataForTracelog,
                v34);
            }
LABEL_45:
            DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v43);
            goto LABEL_13;
          }
          v22 = 45LL;
        }
      }
    }
    else
    {
      DesktopIndex = DesktopDictionary::Purge(this, 0LL, 0LL);
      v11 = DesktopIndex;
      if ( DesktopIndex >= 0 )
      {
        DesktopIndex = DesktopDictionary::AddDesktop(this, (struct DesktopData **)&pv);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          v29 = (struct DesktopData *)pv;
          DesktopIndex = DesktopData::Init((DesktopData *)pv, a2, a3);
          v11 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v29, 1, v30, 0LL, 0LL);
            v11 = DesktopIndex;
            if ( DesktopIndex >= 0 )
            {
              DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v16, 0LL, &v36, &v35);
              v11 = DesktopIndex;
              if ( DesktopIndex >= 0 )
              {
                v45 = 0LL;
                v18 = 1;
                v43 = 0LL;
                v44 = 0LL;
                if ( (int)DesktopData::GetDataForTracelog(v29, (struct DesktopDataForTracelog *)&v43) >= 0
                  && DesktopIconLayoutTelemetry::IsEnabled(v31) )
                {
                  wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                    v32,
                    (void (__cdecl *)())lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                  DesktopIconLayoutTelemetry::NewDesktopCreated_(v33, (const struct DesktopDataForTracelog *)&v43);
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
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v23);
LABEL_17:
  if ( v16 )
    CoTaskMemFree(v16);
LABEL_19:
  SimpleList<GridWorkspaceWorker>::Clear((__int64)v42);
  return v11;
}
