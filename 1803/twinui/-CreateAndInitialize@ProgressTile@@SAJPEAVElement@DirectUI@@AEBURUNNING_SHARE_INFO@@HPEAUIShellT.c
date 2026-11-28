/*
 * XREFs of ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18032526C
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180322000 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C4020 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AnimatedTouchButton@@QEAA@XZ @ 0x1803208E8 (--0AnimatedTouchButton@@QEAA@XZ.c)
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x180320D74 (-CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z.c)
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x180325E14 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803ABE08 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall ProgressTile::CreateAndInitialize(
        struct DirectUI::Element *a1,
        const struct RUNNING_SHARE_INFO *a2,
        int a3,
        struct IShellTaskScheduler *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  AnimatedTouchButton *v10; // rax
  AnimatedTouchButton *v11; // rdi
  int Element; // ebx

  v5 = a5;
  *a5 = 0LL;
  if ( *((_QWORD *)a2 + 4) && (*((_QWORD *)a2 + 6) || *((_DWORD *)a2 + 4) == 2) )
  {
    v10 = (AnimatedTouchButton *)DirectUI::HAllocAndZero((DirectUI *)0x1D8);
    v11 = v10;
    if ( v10 )
    {
      AnimatedTouchButton::AnimatedTouchButton(v10);
      *(_QWORD *)v11 = &ProgressTile::`vftable';
      *((_QWORD *)v11 + 57) = 0LL;
      Element = DirectUI::TouchButton::Initialize(v11, 0xBu, a1, 0LL);
      if ( Element < 0
        || (Element = CDUIResourceManager::CreateElement(
                        (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                        L"ProgressTile",
                        v11,
                        a1,
                        0LL,
                        (struct DirectUI::Element **)&a5),
            Element < 0)
        || (Element = CloneRunningShareInfo(a2, (unsigned __int16 **)v11 + 47), Element < 0)
        || (*((_DWORD *)v11 + 112) = a3, Element = ProgressTile::_InitUI(v11, a4), Element < 0) )
      {
        DirectUI::Element::Destroy(v11, 1);
      }
      else
      {
        *v5 = v11;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Element;
}
