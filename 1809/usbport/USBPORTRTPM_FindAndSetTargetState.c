/*
 * XREFs of USBPORTRTPM_FindAndSetTargetState @ 0x1C0043924
 * Callers:
 *     USBPORTRTPM_RunStateMachine @ 0x1C0043BB0 (USBPORTRTPM_RunStateMachine.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORTRTPM_FindAndSetTargetState(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // r14
  unsigned int v5; // r11d
  int v6; // ebp
  char v7; // bl
  __int64 v8; // r9
  __int64 v9; // rsi
  int v10; // eax
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rcx

  LODWORD(v2) = *(_DWORD *)(a1 + 856);
  v4 = *(_QWORD *)(a1 + 936);
  v5 = v2;
  v6 = *(_DWORD *)(a1 + 944);
  v7 = 1;
  while ( 1 )
  {
    LODWORD(v8) = 0;
    v9 = *(_QWORD *)(v4 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v5 + 852) - v6));
    v10 = 1002;
    v11 = *(_DWORD *)(v9 + 24);
    if ( v11 != 1000 )
    {
      v12 = 0LL;
      while ( a2 != v11 )
      {
        v8 = (unsigned int)(v8 + 1);
        v12 = (unsigned int)v8;
        v11 = *(_DWORD *)(v9 + 8 * v8 + 24);
        if ( v11 == 1000 )
          goto LABEL_8;
      }
      v10 = *(_DWORD *)(v9 + 8 * v12 + 28);
      if ( v10 != 1002 )
        break;
    }
LABEL_8:
    if ( !v5 )
      break;
    --v5;
  }
  if ( v10 == 1000 || v10 == 1002 )
    return 0;
  if ( v5 != (_DWORD)v2 )
  {
    while ( (unsigned int)v2 > v5 )
    {
      v2 = (unsigned int)(v2 - 1);
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = *(_DWORD *)(a1 + 4 * v2 + 852);
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v2;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = 1000;
      *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
    }
  }
  *(_DWORD *)(a1 + 4LL * v5 + 852) = v10;
  v13 = *(unsigned __int8 *)(a1 + 832);
  *(_DWORD *)(a1 + 856) = v5;
  *(_DWORD *)(a1 + 12 * v13 + 4) = v10;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v5;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = a2;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return v7;
}
