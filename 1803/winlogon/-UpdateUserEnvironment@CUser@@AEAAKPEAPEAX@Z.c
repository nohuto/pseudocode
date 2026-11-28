/*
 * XREFs of ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x140047E48
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140041774 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x14004958C (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 */

__int64 __fastcall CUser::UpdateUserEnvironment(CUser *this, void **a2, __int64 a3, int a4)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  const unsigned __int16 *v10; // r8
  const wchar_t *v11; // r9
  const unsigned __int16 *v12; // r8

  v6 = 0;
  v7 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 144LL);
  if ( !v7 || (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonServer", v7, a4) )
  {
    v10 = *(const unsigned __int16 **)(*((_QWORD *)this + 29) + 64LL);
    if ( !v10 || (unsigned int)SetUserEnvironmentVariable(a2, L"UserInitLogonScript", v10, a4) )
    {
      v11 = (const wchar_t *)*((_QWORD *)this + 32);
      if ( v11 )
      {
        v12 = (const unsigned __int16 *)*((_QWORD *)this + 32);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Bu,
            (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
            v11);
          v12 = (const unsigned __int16 *)*((_QWORD *)this + 32);
        }
        if ( !(unsigned int)SetUserEnvironmentVariable(a2, L"UserInitMprLogonScript", v12, (int)v11) )
        {
          v6 = 14;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 60;
            goto LABEL_23;
          }
        }
      }
    }
    else
    {
      v6 = 14;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 58;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v6 = 14;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 57;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, 14);
    }
  }
  return v6;
}
