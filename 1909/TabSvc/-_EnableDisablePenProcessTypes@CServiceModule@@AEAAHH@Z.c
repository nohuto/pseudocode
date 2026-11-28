/*
 * XREFs of ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001AA20
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040F0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001814C (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C420 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x18001E360 (-GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z.c)
 *     ?GetManualOverride@@YAKXZ @ 0x18001F3F8 (-GetManualOverride@@YAKXZ.c)
 */

__int64 __fastcall CServiceModule::_EnableDisablePenProcessTypes(CServiceModule *this, int a2)
{
  __int64 v4; // rbx
  unsigned int ManualOverride; // r15d
  __int64 v6; // rbx
  bool v7; // zf
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  CPenProcessInfo **v11; // rsi
  CPenProcessInfo *v12; // r14
  int v13; // eax
  int v14; // eax
  __int16 v16; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v17[2]; // [rsp+22h] [rbp-5Eh] BYREF
  char v18; // [rsp+24h] [rbp-5Ch]
  __int16 v19; // [rsp+26h] [rbp-5Ah]
  __int128 v20; // [rsp+38h] [rbp-48h]
  int v21; // [rsp+4Ch] [rbp-34h]
  int v22; // [rsp+50h] [rbp-30h]
  _DWORD v23[6]; // [rsp+58h] [rbp-28h] BYREF

  v4 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v4 )
  {
    memset_0(v17, 0, 0x36uLL);
    v16 = 56;
    v21 = 0x20000;
    v20 = MobTabEventGuid;
    v18 = 1;
    v19 = 1561;
    v22 = 1561;
    EtwLogTraceEvent(v4, &v16);
  }
  ManualOverride = GetManualOverride();
  v6 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v6 )
  {
    memset_0(v17, 0, 0x36uLL);
    v21 = 0x20000;
    v16 = 56;
    v18 = 2;
    v20 = MobTabEventGuid;
    v19 = 1561;
    v22 = 1561;
    EtwLogTraceEvent(v6, &v16);
  }
  v23[0] = a2;
  v7 = GetSystemMetrics(67) == 0;
  v23[3] = *((_DWORD *)this + 17);
  v8 = *((_DWORD *)this + 19);
  v9 = 0;
  v23[2] = !v7;
  v10 = 0;
  v23[4] = v8;
  v11 = (CPenProcessInfo **)((char *)this + 560);
  do
  {
    v12 = *v11;
    v23[1] = CPenProcessInfo::GetModifiedManualOverride(*v11, ManualOverride);
    v13 = (*(__int64 (__fastcall **)(CPenProcessInfo *, _DWORD *))(*(_QWORD *)v12 + 8LL))(v12, v23);
    if ( v10 <= 1 )
    {
      if ( !v9 && !v13 )
      {
LABEL_9:
        v14 = 0;
        goto LABEL_10;
      }
      v9 = 1;
    }
    if ( !v13 )
      goto LABEL_9;
    v14 = 1;
LABEL_10:
    ++v10;
    *((_DWORD *)v12 + 3) = v14;
    ++v11;
  }
  while ( v10 < 6 );
  return v9;
}
