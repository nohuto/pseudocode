/*
 * XREFs of ?wil_details_RecordCachedUsage@@YAXIPEATwil_details_FeaturePropertyCache@@P6AXIIIPEBD@Z@Z @ 0x18008FA14
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18008E014 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?wil_details_FlushFeatureUsageCache@@YAXPEAX@Z @ 0x18008F8B0 (-wil_details_FlushFeatureUsageCache@@YAXPEAX@Z.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180075AC0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil_details_RecordCachedUsage(
        unsigned int a1,
        union wil_details_FeaturePropertyCache *a2,
        void (*a3)(unsigned int, unsigned int, unsigned int, const char *))
{
  unsigned int v5; // ebx
  int *v6; // rdi
  unsigned int v7[4]; // [rsp+30h] [rbp-29h] BYREF
  int v8; // [rsp+40h] [rbp-19h] BYREF
  BOOL v9; // [rsp+44h] [rbp-15h]
  int v10; // [rsp+48h] [rbp-11h]
  BOOL v11; // [rsp+4Ch] [rbp-Dh]
  int v12; // [rsp+50h] [rbp-9h]
  BOOL v13; // [rsp+54h] [rbp-5h]
  int v14; // [rsp+58h] [rbp-1h]
  BOOL v15; // [rsp+5Ch] [rbp+3h]
  int v16; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+64h] [rbp+Bh]
  int v18; // [rsp+68h] [rbp+Fh]
  int v19; // [rsp+6Ch] [rbp+13h]
  int v20; // [rsp+70h] [rbp+17h]
  int v21; // [rsp+74h] [rbp+1Bh]
  int v22; // [rsp+78h] [rbp+1Fh]
  int v23; // [rsp+7Ch] [rbp+23h]

  wil_details_ModifyFeatureData(
    a2,
    (unsigned int (__fastcall *)(signed __int32 *, void *))wil_details_CaptureReportedUsageCallback,
    v7);
  v8 = 2;
  v9 = (v7[0] & 0x100000) == 0 && (v7[0] & 0x10000) != 0;
  v10 = 6;
  v11 = (v7[0] & 0x200000) == 0 && (v7[0] & 0x20000) != 0;
  v12 = 3;
  v13 = (v7[0] & 0x400000) == 0 && (v7[0] & 0x40000) != 0;
  v14 = 7;
  v15 = (v7[0] & 0x800000) == 0 && (v7[0] & 0x80000) != 0;
  v16 = 0;
  if ( ((v7[0] >> 15) & 1) != 0 )
    v17 = 0;
  else
    v17 = (v7[0] >> 6) & 0x1FF;
  v18 = 4;
  if ( ((v7[0] >> 15) & 1) != 0 )
    v19 = (v7[0] >> 6) & 0x1FF;
  else
    v19 = 0;
  v20 = 1;
  if ( (v7[0] & 0x80000000) == 0 )
    v21 = HIBYTE(v7[0]) & 0x7F;
  else
    v21 = 0;
  v22 = 5;
  if ( (v7[0] & 0x80000000) == 0 )
    v23 = 0;
  else
    v23 = HIBYTE(v7[0]) & 0x7F;
  v5 = 0;
  v6 = &v8;
  do
  {
    if ( HIDWORD(*(_QWORD *)v6) )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a3)(a1, (unsigned int)*v6, HIDWORD(*(_QWORD *)v6), 0LL);
    ++v5;
    v6 += 2;
  }
  while ( v5 < 8 );
}
