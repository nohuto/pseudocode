/*
 * XREFs of ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180224994
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18022336C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x180081BDE (wcscmp_0.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x180222260 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x18022259C (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1802226A0 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223284 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180226028 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1802268E4 (-SaveSettings@StartList@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::Add(StartList *this, const wchar_t **a2)
{
  __int64 result; // rax
  const wchar_t *v5; // rbx
  int v6; // eax
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r11
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // r11

  if ( !a2 )
    return 2147942487LL;
  result = StartList::LoadSettings(this);
  if ( (int)result >= 0 )
  {
    v5 = *a2;
    v6 = wcscmp_0(a2[5], L"SystemSetting");
    v7 = (volatile signed __int32 *)(v5 - 12);
    if ( v6 )
    {
      v8 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v7);
      v9 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
             this,
             (__int64)(v8 + 6));
      ATL::CStringData::Release((ATL::CStringData *)(v10 - 24));
      if ( !v9 )
      {
        v11 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6) + 6;
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          (__int64 *)this,
          (__int64)v11);
LABEL_9:
        ATL::CStringData::Release((ATL::CStringData *)(v11 - 6));
      }
    }
    else
    {
      v12 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v7);
      v13 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              (_QWORD *)this + 12,
              (__int64)(v12 + 6));
      ATL::CStringData::Release((ATL::CStringData *)(v14 - 24));
      if ( !v13 )
      {
        v11 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)*a2 - 6) + 6;
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          (__int64 *)this + 12,
          (__int64)v11);
        goto LABEL_9;
      }
    }
    return StartList::SaveSettings(this);
  }
  return result;
}
