/*
 * XREFs of ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x18029A6E0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18029A02C (-CMVPTokenData_CreateInstance@@YAJPEAV-$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x18029A464 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18029CFAC (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 */

__int64 __fastcall CMVPRichEditOleCallback::GetClipboardData(
        CMVPRichEditOleCallback *this,
        struct _charrange *a2,
        __int64 a3,
        struct IDataObject **a4)
{
  int Instance; // ebx
  __int64 v9; // rdx
  HDSA hdsa; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( (SendMessageW(*(HWND *)(*((_QWORD *)this + 1) + 352LL), 0x442u, 0LL, 0LL) & 2) == 0 )
    return 2147500033LL;
  hdsa = 0LL;
  Instance = -2147024882;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&hdsa, 5) )
  {
    Instance = CMVPEditControl::_FillDSAFromSelection(*((_QWORD *)this + 1), a2, &hdsa);
    if ( Instance < 0 || (Instance = CMVPTokenData_CreateInstance((__int64 *)&hdsa, v9, (void **)a4), Instance < 0) )
    {
      if ( hdsa )
        g_pfn_DSA_DestroyCallback(hdsa, MVPTOKENDATA::s_DestroyCallback, 0LL);
    }
  }
  return (unsigned int)Instance;
}
