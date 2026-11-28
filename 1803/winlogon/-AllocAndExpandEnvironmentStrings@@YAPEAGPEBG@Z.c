/*
 * XREFs of ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140048E88
 * Callers:
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400288D0 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028B80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14004986C (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

WCHAR *__fastcall AllocAndExpandEnvironmentStrings(LPCWSTR lpSrc)
{
  signed __int32 v2; // esi
  WCHAR *v3; // rax
  WCHAR *v4; // rbx
  signed __int32 i; // eax
  WCHAR *v7; // rax
  signed __int32 v8; // ebp
  WCHAR *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = lstrlenW(lpSrc) + 60;
  v3 = (WCHAR *)WLAlloc(2LL * v2);
  v9 = v3;
  v4 = v3;
  if ( v3 )
  {
    for ( i = ExpandEnvironmentStringsW(lpSrc, v3, v2); ; i = ExpandEnvironmentStringsW(lpSrc, v7, v8) )
    {
      v8 = i;
      if ( !i )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
        }
        UHHeapFree(&v9);
        return v9;
      }
      if ( i <= v2 )
        return v4;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
      }
      UHHeapFree(&v9);
      v7 = (WCHAR *)WLAlloc(2LL * v8);
      v9 = v7;
      v4 = v7;
      v2 = v8;
      if ( !v7 )
        break;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
    }
    return v4;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_ebe2f0b4c9173918502cfe6852eb812d_Traceguids);
    }
    return 0LL;
  }
}
