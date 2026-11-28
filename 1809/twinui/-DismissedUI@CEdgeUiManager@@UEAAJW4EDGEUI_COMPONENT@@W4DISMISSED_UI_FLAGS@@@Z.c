/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180066220
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x1800663A0 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DismissedUI(_QWORD *a1, int a2, unsigned int a3)
{
  int v3; // ebx
  unsigned int v5; // esi
  unsigned __int64 v6; // r15
  int (__fastcall ****v7)(_QWORD, GUID *, __int64 *); // r12
  int v8; // edi
  unsigned __int64 v9; // r14
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r13
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v12)(_QWORD, GUID *, __int64 *); // rax
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17[8]; // [rsp+28h] [rbp-40h] BYREF
  int v20; // [rsp+88h] [rbp+20h]

  v3 = -1;
  v5 = 0;
  v6 = 0LL;
  while ( v6 < a1[45] )
  {
    v7 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 25);
    v8 = -1;
    v9 = 0LL;
    v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1[44] + 8 * v6);
    while ( 1 )
    {
      v11 = *v7;
      if ( *v7 && v10 )
      {
        if ( v11 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v10 )
          break;
        v12 = *v11;
        v17[0] = 0LL;
        v16 = 0LL;
        if ( (*v12)(v11, &GUID_00000000_0000_0000_c000_000000000046, v17) >= 0 )
        {
          v20 = (**v10)(v10, &GUID_00000000_0000_0000_c000_000000000046, &v16);
          if ( v20 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
          if ( v20 >= 0 && v17[0] == v16 )
            break;
        }
      }
      ++v9;
      ++v7;
      if ( v9 >= 9 )
        goto LABEL_15;
    }
    v8 = v9;
LABEL_15:
    switch ( a2 )
    {
      case 0:
        if ( ((v8 - 4) & 0xFFFFFFFD) == 0 )
          v3 = v8;
        break;
      case 3:
        v13 = v8 == 3;
LABEL_18:
        if ( !v13 )
          v8 = v3;
        v3 = v8;
        break;
      case 4:
        v13 = v8 == 2;
        goto LABEL_18;
    }
    ++v6;
    if ( v3 != -1 )
      break;
  }
  if ( v3 == -1 )
  {
    CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)a1);
  }
  else
  {
    v14 = a1[v3 + 25];
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 72LL))(v14, a3);
  }
  return v5;
}
