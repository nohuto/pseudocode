/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180040AD0
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18003E900 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18003F7D8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x18003F800 (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800418F4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180041918 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180041F50 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18004295C (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180042E68 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180043384 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180043548 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043EB8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180043F9C (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800440C8 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800B7308 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1805834B4 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180583EB4 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x180584CD8 (-DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x180584DEC (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 */

// Hidden C++ exception states: #wind=20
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
  unsigned int v11; // ebx
  unsigned __int64 v12; // rsi
  _DWORD *v13; // rdi
  DesktopData *v14; // rcx
  int DesktopIndex; // eax
  bool v16; // r15
  unsigned __int64 v17; // rsi
  bool v18; // di
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  int DataForTracelog; // eax
  unsigned __int64 v24; // rdx
  const unsigned __int16 *v25; // rbx
  __int64 v26; // rcx
  DesktopIconLayoutTelemetry *v27; // rcx
  struct DesktopData *v28; // rdi
  const struct DesktopData *v29; // r9
  unsigned __int64 v30; // rdx
  unsigned __int8 v31; // cl
  __int64 v32; // rcx
  DesktopIconLayoutTelemetry *v33; // rcx
  int v34; // [rsp+20h] [rbp-A1h]
  bool v35; // [rsp+30h] [rbp-91h] BYREF
  DesktopData *v36; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v37; // [rsp+40h] [rbp-81h] BYREF
  bool *v38; // [rsp+48h] [rbp-79h]
  unsigned __int64 *v39; // [rsp+50h] [rbp-71h]
  bool *v40; // [rsp+58h] [rbp-69h]
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v42[3]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v43; // [rsp+80h] [rbp-41h] BYREF
  __int128 v44; // [rsp+98h] [rbp-29h]
  __int64 v45; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v39 = a4;
  v38 = a5;
  v40 = a6;
  memset(v42, 0, sizeof(v42));
  PtrAt = SimpleList<GridWorkspaceWorker>::Alloc(v42, a3);
  v11 = PtrAt;
  if ( PtrAt < 0 )
  {
    v22 = 16LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)PtrAt,
      v34);
    goto LABEL_19;
  }
  v12 = 0LL;
  if ( a3 )
  {
    v13 = (_DWORD *)((char *)a2 + 16);
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v42, v12, &v36);
      v11 = PtrAt;
      if ( PtrAt < 0 )
        break;
      v14 = v36;
      *((_QWORD *)v36 + 2) = *((_QWORD *)v13 - 2);
      *((_QWORD *)v14 + 3) = *((_QWORD *)v13 - 1);
      *((_DWORD *)v14 + 8) = *v13;
      ++v12;
      v13 += 5;
      if ( v12 >= a3 )
        goto LABEL_6;
    }
    v22 = 20LL;
    goto LABEL_23;
  }
LABEL_6:
  DesktopData::GetDesktopKey(&pv, v42);
  if ( pv )
  {
    DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v37, &v35);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v21 = 27LL;
    }
    else if ( v35 )
    {
      v16 = a7 != v37;
      DesktopIndex = DesktopDictionary::GetDesktop(a1, v37, &v36);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v21 = 38LL;
      }
      else
      {
        DesktopIndex = DesktopDictionary::Purge(a1, v36, 0LL);
        v11 = DesktopIndex;
        if ( DesktopIndex < 0 )
        {
          v21 = 41LL;
        }
        else
        {
          DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v37, &v35);
          v11 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            if ( !v16 )
            {
LABEL_13:
              v17 = v37;
              v18 = v35;
              if ( !v35 )
              {
LABEL_16:
                *v38 = v18;
                *v39 = v17;
                *v40 = v16;
                v11 = 0;
                goto LABEL_17;
              }
              DesktopIndex = DesktopDictionary::GetDesktop(a1, v37, &v36);
              v11 = DesktopIndex;
              if ( DesktopIndex < 0 )
              {
                v21 = 78LL;
              }
              else
              {
                DesktopIndex = DesktopData::SetGutters(v36, a2, a3);
                v11 = DesktopIndex;
                if ( DesktopIndex >= 0 )
                  goto LABEL_16;
                v21 = 79LL;
              }
              goto LABEL_49;
            }
            v43 = 0LL;
            v44 = 0LL;
            v45 = 0LL;
            DataForTracelog = DesktopData::GetDataForTracelog(v36, (struct DesktopDataForTracelog *)&v43);
            if ( DataForTracelog >= 0 )
            {
              v25 = (const unsigned __int16 *)pv;
              if ( DesktopIconLayoutTelemetry::IsEnabled((unsigned __int8)retaddr, v24) )
              {
                wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                  v26,
                  _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                DesktopIconLayoutTelemetry::DesktopMatchFound_(v27, v25, (const struct DesktopDataForTracelog *)&v43);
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
LABEL_46:
            DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v43);
            goto LABEL_13;
          }
          v21 = 45LL;
        }
      }
    }
    else
    {
      DesktopIndex = DesktopDictionary::Purge(a1, 0LL, 0LL);
      v11 = DesktopIndex;
      if ( DesktopIndex >= 0 )
      {
        DesktopIndex = DesktopDictionary::AddDesktop(a1, &v36);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          v28 = v36;
          DesktopIndex = DesktopData::Init(v36, a2, a3);
          v11 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            v16 = 1;
            DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(a1, v28, 1, v29, 0LL, 0LL);
            v11 = DesktopIndex;
            if ( DesktopIndex >= 0 )
            {
              DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v37, &v35);
              v11 = DesktopIndex;
              if ( DesktopIndex >= 0 )
              {
                v43 = 0LL;
                v44 = 0LL;
                v45 = 0LL;
                if ( (int)DesktopData::GetDataForTracelog(v28, (struct DesktopDataForTracelog *)&v43) >= 0
                  && DesktopIconLayoutTelemetry::IsEnabled(v31, v30) )
                {
                  wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                    v32,
                    _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                  DesktopIconLayoutTelemetry::NewDesktopCreated_(v33, (const struct DesktopDataForTracelog *)&v43);
                }
                goto LABEL_46;
              }
              v21 = 65LL;
            }
            else
            {
              v21 = 64LL;
            }
          }
          else
          {
            v21 = 63LL;
          }
        }
        else
        {
          v21 = 62LL;
        }
      }
      else
      {
        v21 = 60LL;
      }
    }
LABEL_49:
    v20 = (unsigned int)DesktopIndex;
    goto LABEL_50;
  }
  v11 = -2147024882;
  v20 = 2147942414LL;
  v21 = 24LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v20,
    v34);
LABEL_17:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_19:
  SimpleList<GridWorkspaceWorker>::Clear(v42);
  return v11;
}
