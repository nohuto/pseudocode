/*
 * XREFs of PciD3ColdSupportInterface_Constructor @ 0x1C003C600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C500 (memmove.c)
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
  int v12; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+28h] [rbp-50h]
  __int64 (__fastcall *(__fastcall *v14)(__int64))(_QWORD); // [rsp+30h] [rbp-48h]
  __int64 (__fastcall *(__fastcall *v15)(__int64))(_QWORD); // [rsp+38h] [rbp-40h]
  char (__fastcall *v16)(__int64, __int64, __int64, int); // [rsp+40h] [rbp-38h]
  __int64 (__fastcall *v17)(__int64, int, _DWORD *); // [rsp+48h] [rbp-30h]
  __int64 (__fastcall *v18)(_QWORD *, bool *); // [rsp+50h] [rbp-28h]
  __int64 (__fastcall *v19)(__int64, _BYTE *); // [rsp+58h] [rbp-20h]
  __int64 (__fastcall *(__fastcall *v20)(__int64, _DWORD *))(_QWORD); // [rsp+60h] [rbp-18h]

  v7 = a4;
  v12 = 72;
  v13 = 0LL;
  v14 = PciD3ColdSupportInterface_Reference;
  v15 = PciD3ColdSupportInterface_Dereference;
  v16 = PciD3ColdSupportInterface_SetD3ColdSupport;
  v17 = PciD3ColdSupportInterface_GetIdleWakeInfo;
  v18 = PciD3ColdSupportInterface_GetD3ColdCapability;
  v19 = PciD3ColdSupportInterface_GetD3ColdBusDriverSupport;
  v20 = PciD3ColdSupportInterface_GetLastTransitionStatus;
  if ( a4 < 0x30u )
    return 3221225473LL;
  if ( a4 > 0x48u )
    v7 = 72;
  if ( a6 )
  {
    v9 = (void (__fastcall *)(_QWORD))a1[156];
    if ( v9 )
      v9(a1[154]);
    memmove(a1 + 153, Src, v7);
    v10 = (void (__fastcall *)(_QWORD))a1[155];
    if ( v10 )
      v10(a1[154]);
  }
  HIWORD(v12) = a3;
  v13 = a1;
  memmove(Src, &v12, v7);
  return 0LL;
}
