/*
 * XREFs of ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140081C04
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005600 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140075020 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 */

WCHAR *__fastcall AllocAndExpandEnvironmentStrings(LPCWSTR lpSrc)
{
  __int64 v1; // rbx
  DWORD v3; // ebx
  WCHAR *v4; // rax
  WCHAR *v5; // rdi
  DWORD i; // eax
  WCHAR *v8; // rax
  DWORD v9; // ebp
  WCHAR *v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = -1LL;
  do
    ++v1;
  while ( lpSrc[v1] );
  v3 = v1 + 60;
  v4 = (WCHAR *)WLAlloc(2LL * v3);
  v10 = v4;
  v5 = v4;
  if ( v4 )
  {
    for ( i = ExpandEnvironmentStringsW(lpSrc, v4, v3); ; i = ExpandEnvironmentStringsW(lpSrc, v8, v9) )
    {
      v9 = i;
      if ( !i )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
        }
        UHHeapFree((LPVOID *)&v10);
        return v10;
      }
      if ( i <= v3 )
        return v5;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
      }
      UHHeapFree((LPVOID *)&v10);
      v8 = (WCHAR *)WLAlloc(2LL * v9);
      v10 = v8;
      v5 = v8;
      v3 = v9;
      if ( !v8 )
        break;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    return v5;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    return 0LL;
  }
}
