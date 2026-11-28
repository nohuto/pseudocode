/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x18041927C
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1804191A0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x1800ECCB8 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     WPP_SF_Sd @ 0x1801BA938 (WPP_SF_Sd.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x180271930 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::_RemoveDeviceData(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v4; // r14d
  _DWORD *v5; // rcx
  int v6; // ebp
  int v7; // edi
  WCHAR *Ptr; // r13

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v4 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 9);
    v6 = v5 ? *v5 : 0;
    v7 = 0;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        Ptr = (WCHAR *)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v7);
        if ( !lstrcmpiW(Ptr + 6, lpString2) )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_12;
      }
      CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 9), v7);
      v4 = 0;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_1d38860d42ad363a3ff060825c2cc4af_Traceguids,
          lpString2);
      }
    }
  }
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v4;
}
