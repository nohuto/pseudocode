/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x180226F08 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 * Callees:
 *     ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z @ 0x180077A54 (-IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1800788A8 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     wcscmp_0 @ 0x180081BDE (wcscmp_0.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x180222260 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x18022259C (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1802226A0 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180223930 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1802239C4 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224224 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x180224904 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180224994 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180224D34 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180224F94 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180225F0C (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180226028 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x180226478 (-LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226690 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SendWinkeyPlusU@@YAXXZ @ 0x180226BB4 (-SendWinkeyPlusU@@YAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x180226E74 (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x180226F08 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1802275BC (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x180227A50 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x180227CC8 (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 *     ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x180227D7C (-IsProcessInATJob@CATUtils@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3, int a4, int a5)
{
  char v8; // r14
  Start *result; // rax
  WCHAR *v10; // rdx
  int v11; // esi
  struct Accommodation *v12; // rax
  const wchar_t *v13; // rbx
  StartList *v14; // rcx
  unsigned int v15; // eax
  volatile signed __int32 *v16; // rax
  volatile signed __int32 *v17; // r11
  char v18; // bl
  volatile signed __int32 *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // r11
  volatile signed __int32 *v22; // rbx
  StartList *v23; // rcx
  __int64 v24; // r8
  unsigned __int16 *v25; // r9
  int ATProcess; // eax
  StartList *v27; // rcx
  volatile signed __int32 *v28; // rax
  _QWORD *v29; // rbx
  __int64 v30; // r11
  volatile signed __int32 *v31; // rbx
  _BYTE v32[304]; // [rsp+30h] [rbp-148h] BYREF
  volatile signed __int32 *v33; // [rsp+190h] [rbp+18h] BYREF

  HIDWORD(v33) = HIDWORD(a3);
  v8 = 0;
  LODWORD(v33) = 0;
  if ( !a2 )
    return (Start *)2147942487LL;
  result = (Start *)StartList::LoadSettings(this);
  v11 = (int)result;
  if ( (int)result >= 0 )
  {
    if ( ATL::operator!=((unsigned __int16 **)a2 + 9, v10) && !(unsigned int)StartList::IsInteractiveUser() )
    {
      if ( CATUtils::IsDesktopOOBERunning() && !wcscmp_0(*((const wchar_t **)a2 + 5), L"SystemSetting") )
        StartList::Add(this, (const wchar_t **)a2);
      v12 = Accommodation::Open(*((unsigned __int16 **)a2 + 9));
      if ( v12 )
        return StartList::Start(this, v12, 0LL);
      else
        return (Start *)2147942414LL;
    }
    v13 = (const wchar_t *)*((_QWORD *)a2 + 3);
    if ( !wcscmp_0(*((const wchar_t **)a2 + 5), L"SystemSetting") )
    {
      v15 = _wtoi(v13);
      if ( v15 < 0x16 )
      {
        v11 = SystemSettings::TurnOn(a2, v15, 0LL, *((unsigned int *)this + 61), -2LL);
        if ( v11 >= 0 )
        {
          if ( (unsigned int)StartList::IsInteractiveUser() )
          {
            v16 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
            v8 = 1;
            if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                   this,
                   (__int64)(v16 + 6)) )
            {
              v18 = 1;
LABEL_20:
              if ( (v8 & 1) != 0 )
                ATL::CStringData::Release((ATL::CStringData *)(v17 - 6));
              if ( v18 )
              {
                v19 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
                v20 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                        (_QWORD *)this + 6,
                        (__int64)(v19 + 6));
                ATL::CStringData::Release((ATL::CStringData *)(v21 - 24));
                if ( !v20 )
                {
                  v22 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL))
                      + 6;
                  v33 = v22;
                  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
                    (__int64 *)this + 6,
                    (__int64)v22);
                  ATL::CStringData::Release((ATL::CStringData *)(v22 - 6));
                }
                StartList::SaveSessionKey(this);
              }
              else if ( CATUtils::IsDesktopOOBERunning() )
              {
                StartList::Add(this, (const wchar_t **)a2);
              }
              return (Start *)(unsigned int)v11;
            }
          }
          else
          {
            v17 = v33;
          }
          v18 = 0;
          goto LABEL_20;
        }
      }
    }
    else
    {
      if ( !v13 )
        return (Start *)2147500037LL;
      if ( a5 || StartList::IsColorFiltering(v14, (const wchar_t **)a2) )
      {
        if ( StartList::IsColorFiltering(v14, (const wchar_t **)a2) )
          ColorFiltering::ColorFilterHelper::UpdateActiveFilter();
      }
      else
      {
        if ( (unsigned int)StartList::IsInteractiveUser() && !(unsigned int)CATUtils::IsProcessInATJob(v23) )
        {
          if ( *((_DWORD *)a2 + 16) )
          {
            StartList::SetTempValueToStart(v23, (const WCHAR **)a2, v24, v25);
            SendWinkeyPlusU();
          }
          else if ( a4 )
          {
            StartList::CreateBreakawayATProcess((WCHAR *)v23, (const wchar_t **)a2, 1);
          }
          else
          {
            StartList::CreateATProcess(v23, v13, a2);
          }
          return 0LL;
        }
        if ( *((_DWORD *)a2 + 16) || !(unsigned int)StartList::IsInteractiveUser() )
          ATProcess = StartList::CreateATProcess(v23, v13, a2);
        else
          ATProcess = StartList::CreateBreakawayATProcess((WCHAR *)v23, (const wchar_t **)a2, 0);
        v11 = ATProcess;
      }
      if ( v11 >= 0 )
      {
        StartList::LogAccomodationToSQM(v27, a2);
        if ( (unsigned int)StartList::IsInteractiveUser() )
        {
          v28 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
          v29 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                  (_QWORD *)this + 6,
                  (__int64)(v28 + 6));
          ATL::CStringData::Release((ATL::CStringData *)(v30 - 24));
          if ( !v29 )
          {
            v31 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL))
                + 6;
            v33 = v31;
            ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
              (__int64 *)this + 6,
              (__int64)v31);
            ATL::CStringData::Release((ATL::CStringData *)(v31 - 6));
          }
          StartList::SaveSessionKey(this);
          if ( *((_DWORD *)a2 + 17) || !*((_DWORD *)a2 + 16) )
          {
            ATManager::ATManager((ATManager *)v32, 1);
            v33 = (volatile signed __int32 *)v32;
            SettingsCopier::InteractiveDesktopCopy((SettingsCopier *)&v33);
            ATManager::~ATManager((ATManager *)v32);
          }
        }
      }
    }
    return (Start *)(unsigned int)v11;
  }
  return result;
}
