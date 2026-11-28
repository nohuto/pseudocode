/*
 * XREFs of ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z @ 0x1804336C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804368FC (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsAlarmSlotFull(
        CLockScreenApplicationManagerBase *this,
        int *pfFull)
{
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // edx
  int v6; // ecx
  wchar_t **v7; // r8
  __int64 v8; // r9
  bool v9; // zf
  int v10; // eax
  unsigned int cRegisteredAppIds; // [rsp+50h] [rbp+8h] BYREF
  wchar_t **rgpszRegisteredAppIds; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v4 = this->GetRegisteredApps(this, LSAC_ALARM, 0LL, 0, &rgpszRegisteredAppIds, 0LL, &cRegisteredAppIds);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids, v4);
  }
  else
  {
    v5 = cRegisteredAppIds;
    v6 = 0;
    if ( cRegisteredAppIds )
    {
      v7 = rgpszRegisteredAppIds;
      v8 = cRegisteredAppIds;
      do
      {
        v9 = *v7 == 0LL;
        v10 = v6 + 1;
        ++v7;
        if ( v9 )
          v10 = v6;
        v6 = v10;
        --v8;
      }
      while ( v8 );
    }
    LOBYTE(v3) = v6 == 1;
    *pfFull = v3;
    FreeRegisteredAppsList(&rgpszRegisteredAppIds, v5);
  }
  return (unsigned int)v4;
}
