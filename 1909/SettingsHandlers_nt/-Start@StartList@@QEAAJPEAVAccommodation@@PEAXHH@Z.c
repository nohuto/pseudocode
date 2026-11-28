/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F9938
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x1801F991C (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 * Callees:
 *     ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z @ 0x18008B098 (-IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x18008C2DC (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_N_N@Z @ 0x18008C7E0 (-IsDesktopOOBERunning@CATUtils@@SA_N_N@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18008C998 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     wcscmp_0 @ 0x1800A1422 (wcscmp_0.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1801F5344 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801F5680 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1801F5784 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1801F6374 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801F6A20 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F6AB4 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F7358 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x1801F7A94 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F7B48 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F7EFC (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801F8168 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F8B4C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x1801F8FD8 (-LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801F91EC (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SendWinkeyPlusU@@YAXXZ @ 0x1801F95C8 (-SendWinkeyPlusU@@YAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x1801F9888 (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x1801F991C (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1801F9FD4 (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801FA468 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 *     ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x1801FA720 (-IsProcessInATJob@CATUtils@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3, int a4, int a5)
{
  char v8; // r14
  Start *result; // rax
  WCHAR *v10; // rdx
  int v11; // esi
  struct Accommodation *v12; // rax
  StartList *v13; // rcx
  unsigned int v14; // eax
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // r11
  char v17; // bl
  volatile signed __int32 *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // r11
  volatile signed __int32 *v21; // rbx
  const unsigned __int16 *v22; // rbx
  StartList *v23; // rcx
  __int64 v24; // r8
  unsigned __int16 *v25; // r9
  int ATProcess; // eax
  StartList *v27; // rcx
  volatile signed __int32 *v28; // rax
  _QWORD *v29; // rbx
  __int64 v30; // r11
  volatile signed __int32 *v31; // rbx
  _BYTE v32[352]; // [rsp+30h] [rbp-178h] BYREF
  volatile signed __int32 *v33; // [rsp+1C0h] [rbp+18h] BYREF

  HIDWORD(v33) = HIDWORD(a3);
  v8 = 0;
  LODWORD(v33) = 0;
  if ( !a2 )
    return (Start *)2147942487LL;
  result = (Start *)StartList::LoadSettings(this);
  v11 = (int)result;
  if ( (int)result >= 0 )
  {
    if ( ATL::operator!=((unsigned __int16 **)a2 + 9, v10) && !(unsigned int)CATUtils::IsInteractiveUser() )
    {
      if ( CATUtils::IsDesktopOOBERunning(1) && !wcscmp_0(*((const wchar_t **)a2 + 5), L"SystemSetting") )
        StartList::Add(this, (const wchar_t **)a2);
      v12 = Accommodation::Open(*((unsigned __int16 **)a2 + 9));
      if ( v12 )
        return StartList::Start(this, v12, 0LL);
      else
        return (Start *)2147942414LL;
    }
    if ( !wcscmp_0(*((const wchar_t **)a2 + 5), L"SystemSetting") )
    {
      v14 = _wtoi(*((const wchar_t **)a2 + 3));
      if ( v14 < 0x16 )
      {
        v11 = SystemSettings::TurnOn(a2, v14, 0LL, *((unsigned int *)this + 73), -2LL);
        if ( v11 >= 0 )
        {
          if ( (unsigned int)CATUtils::IsInteractiveUser() )
          {
            v15 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
            v8 = 1;
            if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                   this,
                   (__int64)(v15 + 6)) )
            {
              v17 = 1;
LABEL_20:
              if ( (v8 & 1) != 0 )
                ATL::CStringData::Release((ATL::CStringData *)(v16 - 6));
              if ( v17 )
              {
                v18 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
                v19 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                        (_QWORD *)this + 6,
                        (__int64)(v18 + 6));
                ATL::CStringData::Release((ATL::CStringData *)(v20 - 24));
                if ( !v19 )
                {
                  v21 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL))
                      + 6;
                  v33 = v21;
                  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
                    (__int64 *)this + 6,
                    (__int64)v21);
                  ATL::CStringData::Release((ATL::CStringData *)(v21 - 6));
                }
                StartList::SaveSessionKey(this);
              }
              else if ( CATUtils::IsDesktopOOBERunning(1) )
              {
                StartList::Add(this, (const wchar_t **)a2);
              }
              return (Start *)(unsigned int)v11;
            }
          }
          else
          {
            v16 = v33;
          }
          v17 = 0;
          goto LABEL_20;
        }
      }
    }
    else
    {
      v22 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
      if ( !v22 )
        return (Start *)2147500037LL;
      if ( a5 || StartList::IsColorFiltering(v13, (const wchar_t **)a2) )
      {
        if ( StartList::IsColorFiltering(v13, (const wchar_t **)a2) )
          ColorFiltering::ColorFilterHelper::UpdateActiveFilter();
      }
      else
      {
        if ( (unsigned int)CATUtils::IsInteractiveUser() && !(unsigned int)CATUtils::IsProcessInATJob(v23) )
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
            StartList::CreateATProcess(v23, v22, a2);
          }
          return 0LL;
        }
        if ( *((_DWORD *)a2 + 16) || !(unsigned int)CATUtils::IsInteractiveUser() )
          ATProcess = StartList::CreateATProcess(v23, v22, a2);
        else
          ATProcess = StartList::CreateBreakawayATProcess((WCHAR *)v23, (const wchar_t **)a2, 0);
        v11 = ATProcess;
      }
      if ( v11 >= 0 )
      {
        StartList::LogAccomodationToSQM(v27, a2);
        if ( (unsigned int)CATUtils::IsInteractiveUser() )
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
