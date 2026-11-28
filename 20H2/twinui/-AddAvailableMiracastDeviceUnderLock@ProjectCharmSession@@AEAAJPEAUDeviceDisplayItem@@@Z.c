/*
 * XREFs of ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18036BC0C
 * Callers:
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x18036C4D0 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801535BC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801535E8 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18015B48C (WPP_SF_S.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18032F890 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x18036636C (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x18036C2E0 (-FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z.c)
 *     WPP_SF_P @ 0x18036D36C (WPP_SF_P.c)
 */

__int64 __fastcall ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(HWND *this, const wchar_t *a2)
{
  const wchar_t *v2; // rdi
  int v4; // r14d
  int AvailableMiracastDeviceUnderLock; // eax
  void *v6; // r8
  DeviceDisplayItem *v7; // rbx
  __int64 v8; // rbp
  HWND v9; // rdx
  const wchar_t **v10; // rdx
  const wchar_t *v11; // rax
  PVOID *v12; // rcx
  HWND v13; // rax
  DeviceDisplayItem *v15; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      a2 + 8);
  }
  v4 = 0;
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       (ProjectCharmSession *)this,
                                       v2 + 8);
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    }
    v7 = (DeviceDisplayItem *)v2;
    v15 = (DeviceDisplayItem *)v2;
    if ( v2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v2 + 1324);
      v7 = v15;
    }
    v8 = 0LL;
    v9 = this[19];
    if ( v9 != this[21]
      || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 (__int64)(this + 18),
                 (unsigned __int64)v9 + 1,
                 v6),
          v4 >= 0) )
    {
      this[19] = (HWND)((char *)this[19] + 1);
      v10 = (const wchar_t **)(this[18] + 2 * (_QWORD)this[19] - 2);
      v11 = v2;
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != (const wchar_t **)&v15 )
        {
          v7 = 0LL;
          *v10 = v2;
          v11 = 0LL;
        }
      }
      v2 = v11;
      v8 = (__int64)this[19] - 1;
    }
    if ( v2 )
      DeviceDisplayItem::Release(v7);
    if ( v4 >= 0 )
    {
      v12 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_P(*((_QWORD *)WPP_GLOBAL_Control + 12), v10, v6, v8);
        v12 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( this[23] )
      {
        v13 = this[23];
        if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 108) & 1) != 0 && *((_BYTE *)v12 + 105) >= 4u )
        {
          WPP_SF_((__int64)v12[12], 0x21u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
          v13 = this[23];
        }
        PostMessageW(v13, 0x43Eu, 0LL, 0LL);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x22u,
      (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      AvailableMiracastDeviceUnderLock);
  }
  return (unsigned int)v4;
}
