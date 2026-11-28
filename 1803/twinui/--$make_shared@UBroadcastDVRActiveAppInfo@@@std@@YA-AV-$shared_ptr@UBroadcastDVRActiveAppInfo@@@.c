/*
 * XREFs of ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YA?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x180041668
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<BroadcastDVRActiveAppInfo>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v2 = operator new(0x58uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    memset_0(v2 + 4, 0, 0x48uLL);
    *((_WORD *)v3 + 16) = 0;
    *(_DWORD *)((char *)v3 + 35) = 0;
    v3[10] = 0;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    *((_QWORD *)v3 + 10) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = (std::_Ref_count_base *)a1[1];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  a1[1] = v3;
  *a1 = v3 + 4;
  return a1;
}
