/*
 * XREFs of ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z @ 0x18009C5EC
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18009AA0C (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?wil_details_FlushFeatureUsageCache@@YAXPEAX@Z @ 0x18009C480 (-wil_details_FlushFeatureUsageCache@@YAXPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil_details_RecordCachedUsage(
        unsigned int a1,
        struct wil_details_FeatureReportingCache *a2,
        void (*a3)(unsigned int, unsigned int, unsigned int, const char *))
{
  unsigned __int32 v6; // ecx
  unsigned int v7; // edx
  unsigned __int32 v8; // edx
  int v9; // edx
  unsigned __int32 v10; // ecx
  unsigned int v11; // ebx
  unsigned int *v12; // rdi
  __int64 v13; // rax
  _DWORD v14[9]; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+54h] [rbp-2Ch]
  int v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+5Ch] [rbp-24h]
  int v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+64h] [rbp-1Ch]
  int v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+6Ch] [rbp-14h]

  _m_prefetchw(a2);
  v6 = _InterlockedAnd((volatile signed __int32 *)a2, 0xFFC0401E);
  v7 = (v6 >> 1) & 0xF;
  if ( v7 )
  {
    _m_prefetchw((char *)a2 + 4);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v14[0] = 2;
  v14[1] = v7 & 1;
  v14[2] = 6;
  v14[3] = ((unsigned __int8)v7 >> 1) & 1;
  v14[4] = 3;
  v14[5] = ((unsigned __int8)v7 >> 2) & 1;
  v14[6] = 7;
  v14[8] = 0;
  v14[7] = v7 >= 8;
  if ( (v6 & 0x4000) != 0 )
  {
    v15 = 0;
    v8 = v6 >> 5;
  }
  else
  {
    v8 = v6 >> 5;
    v15 = (v6 >> 5) & 0x1FF;
  }
  v16 = 4;
  if ( (v6 & 0x4000) != 0 )
    v17 = v8 & 0x1FF;
  else
    v17 = 0;
  v18 = 1;
  v9 = v6 & 0x400000;
  if ( (v6 & 0x400000) != 0 )
  {
    v19 = 0;
    v10 = v6 >> 15;
  }
  else
  {
    v10 = v6 >> 15;
    v19 = v10 & 0x7F;
  }
  v20 = 5;
  if ( v9 )
    v21 = v10 & 0x7F;
  else
    v21 = 0;
  v11 = 0;
  v12 = v14;
  do
  {
    v13 = HIDWORD(*(_QWORD *)v12);
    if ( (_DWORD)v13 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a3)(a1, *v12, (unsigned int)v13, 0LL);
    ++v11;
    v12 += 2;
  }
  while ( v11 < 8 );
}
