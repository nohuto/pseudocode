/*
 * XREFs of sub_1803A0DE0 @ 0x1803A0DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180298B80 @ 0x180298B80 (sub_180298B80.c)
 */

__int64 __fastcall sub_1803A0DE0(LPUNKNOWN punkOuter, unsigned __int16 *Src)
{
  LPUNKNOWN v2; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  signed int FreeThreadedMarshaler; // ebx
  struct IUnknownVtbl *v7; // rax

  v2 = punkOuter + 6;
  lpVtbl = punkOuter[6].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 3))(lpVtbl);
    FreeThreadedMarshaler = !sub_1800B6BDC((volatile __int64 *)&punkOuter[5], Src) ? 0x8007000E : 0;
    (*((void (__fastcall **)(struct IUnknownVtbl *))v2->lpVtbl->QueryInterface + 4))(v2->lpVtbl);
  }
  else
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[4]);
    if ( FreeThreadedMarshaler >= 0 )
    {
      v7 = (struct IUnknownVtbl *)sub_180069C30(72, 256);
      punkOuter[7].lpVtbl = v7;
      if ( v7 )
      {
        FreeThreadedMarshaler = sub_180298B80(v2);
        if ( FreeThreadedMarshaler >= 0 )
          return (unsigned int)sub_1800D0680((char *)Src, &punkOuter[5].lpVtbl);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
