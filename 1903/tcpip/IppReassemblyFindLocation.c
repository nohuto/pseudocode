/*
 * XREFs of IppReassemblyFindLocation @ 0x1C00C7DC0
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C77E8 (Ipv4pReceiveFragment.c)
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC7C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     IppLogThrottledEvent @ 0x1C01886B0 (IppLogThrottledEvent.c)
 *     IppDeleteFromReassemblySet @ 0x1C0194168 (IppDeleteFromReassemblySet.c)
 */

__int64 *__fastcall IppReassemblyFindLocation(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, KIRQL NewIrql)
{
  unsigned __int16 v7; // dx
  __int64 v9; // rcx
  __int64 *v10; // r9
  __int64 *v12; // rdx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // r9
  __int64 v15; // rcx

  v7 = *(_WORD *)(a2 + 84);
  if ( (_WORD)a3 == v7 )
  {
    v9 = *(_QWORD *)(a2 + 112);
    if ( !v9 )
      return *(__int64 **)(a2 + 104);
    a3 = (unsigned __int16)a3 + (unsigned int)a4;
    if ( (unsigned int)a3 <= *(unsigned __int16 *)(v9 + 10) )
      return *(__int64 **)(a2 + 104);
  }
  else if ( (unsigned __int16)a3 > v7 )
  {
    v10 = (__int64 *)(a2 + 112);
    v12 = *(__int64 **)(a2 + 112);
    if ( !v12 )
    {
LABEL_15:
      v15 = (unsigned int)*(unsigned __int16 *)(a2 + 88) + 1;
      if ( (unsigned int)v15 <= *(unsigned __int16 *)(a1 + 20424) )
        return v10;
      IppLogThrottledEvent(v15, v12, a1 + 20416);
      goto LABEL_17;
    }
    while ( 1 )
    {
      v13 = *((_WORD *)v12 + 5);
      if ( (unsigned __int16)a3 < v13 )
        break;
      v14 = *((_WORD *)v12 + 4);
      if ( v13 >= (unsigned __int16)a3 )
      {
        if ( a4 != v14 )
          goto LABEL_26;
        goto LABEL_20;
      }
      if ( v14 + (unsigned int)v13 > (unsigned __int16)a3 )
        goto LABEL_26;
      v10 = v12;
      v12 = (__int64 *)*v12;
      if ( !v12 )
        goto LABEL_15;
    }
    if ( (unsigned __int16)a3 + (unsigned int)a4 <= v13 )
      goto LABEL_15;
  }
  else if ( (unsigned __int16)a3 + (unsigned int)a4 <= v7 )
  {
LABEL_20:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_d01342f7b0c33929be42a6cf6de9f7b5_Traceguids);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
    return 0LL;
  }
LABEL_26:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_d01342f7b0c33929be42a6cf6de9f7b5_Traceguids);
  }
LABEL_17:
  LOBYTE(a3) = NewIrql;
  IppDeleteFromReassemblySet(a1 + 20304, a2, a3);
  return 0LL;
}
