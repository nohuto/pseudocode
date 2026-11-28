/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14002E248
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001D740 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x14002E3F0 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, void **a2, __int64 a3, int a4)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  const unsigned __int16 *v10; // r8
  CMachine *v11; // rcx
  __int64 v12; // rdx

  v6 = 0;
  v7 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 144LL);
  if ( v7 && !(unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonServer", v7, a4) )
  {
    v6 = 14;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v12 = 60LL;
    goto LABEL_14;
  }
  v8 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 64LL);
  if ( !v8 || (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonScript", v8, a4) )
  {
    v9 = *((_QWORD *)this + 32);
    if ( !v9 )
      return v6;
    v10 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    }
    if ( (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitMprLogonScript", v10, v9) )
      return v6;
    v6 = 14;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v12 = 63LL;
LABEL_14:
    WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, 14LL);
    return v6;
  }
  v6 = 14;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 61LL;
    goto LABEL_14;
  }
  return v6;
}
