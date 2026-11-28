/*
 * XREFs of PciD3ColdSupportInterface_Constructor @ 0x1C004DDC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_Constructor(
        _QWORD *a1,
        __int64 a2,
        __int16 a3,
        unsigned __int16 a4,
        void *Src,
        char a6)
{
  unsigned __int16 v7; // di
  void (__fastcall *v9)(_QWORD); // rax
  void (__fastcall *v10)(_QWORD); // rax
  _WORD v12[2]; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+24h] [rbp-54h]
  _QWORD *v14; // [rsp+28h] [rbp-50h]
  __int64 (__fastcall *(__fastcall *v15)(__int64))(_QWORD); // [rsp+30h] [rbp-48h]
  __int64 (__fastcall *(__fastcall *v16)(__int64))(_QWORD); // [rsp+38h] [rbp-40h]
  char (__fastcall *v17)(__int64, __int64, __int64, int); // [rsp+40h] [rbp-38h]
  __int64 (__fastcall *v18)(); // [rsp+48h] [rbp-30h]
  __int64 (__fastcall *v19)(); // [rsp+50h] [rbp-28h]
  __int64 (__fastcall *v20)(__int64, _BYTE *); // [rsp+58h] [rbp-20h]
  __int64 (__fastcall *(__fastcall *v21)(__int64, _DWORD *))(_QWORD); // [rsp+60h] [rbp-18h]

  v13 = 0;
  v7 = a4;
  v12[0] = 72;
  v15 = PciD3ColdSupportInterface_Reference;
  v16 = PciD3ColdSupportInterface_Dereference;
  v17 = PciD3ColdSupportInterface_SetD3ColdSupport;
  v18 = PciD3ColdSupportInterface_GetIdleWakeInfo;
  v19 = PciD3ColdSupportInterface_GetD3ColdCapability;
  v20 = PciD3ColdSupportInterface_GetD3ColdBusDriverSupport;
  v21 = PciD3ColdSupportInterface_GetLastTransitionStatus;
  if ( a4 < 0x30u )
    return 3221225473LL;
  if ( a4 > 0x48u )
    v7 = 72;
  if ( a6 )
  {
    v9 = (void (__fastcall *)(_QWORD))a1[162];
    if ( v9 )
      v9(a1[160]);
    memmove(a1 + 159, Src, v7);
    v10 = (void (__fastcall *)(_QWORD))a1[161];
    if ( v10 )
      v10(a1[160]);
  }
  v12[1] = a3;
  v14 = a1;
  memmove(Src, v12, v7);
  return 0LL;
}
