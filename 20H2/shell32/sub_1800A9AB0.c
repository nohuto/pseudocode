/*
 * XREFs of sub_1800A9AB0 @ 0x1800A9AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180023180 @ 0x180023180 (sub_180023180.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180583E34 @ 0x180583E34 (sub_180583E34.c)
 */

__int64 __fastcall sub_1800A9AB0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v6; // rdx
  __int64 v9; // r14
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // r15d
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // ebx
  int v22; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  char v24; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  v6 = *(_QWORD *)(a1 + 96);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    if ( !v6 && !*(_QWORD *)(a1 + 72) )
      goto LABEL_4;
    v21 = sub_180583E34(L"DesktopData is linked, yet null m_linkedDesktopKey");
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 131;
LABEL_25:
    sub_18006CA9C((int)retaddr, v22, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v21);
    return (unsigned int)v21;
  }
  if ( !v6 )
  {
    v21 = sub_180583E34(L"DesktopData is linked, yet null m_linkedToDesktop");
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 135;
    goto LABEL_25;
  }
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v21 = sub_180583E34(L"DesktopData is linked, yet null m_linkedWorkspaceMapping");
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 139;
    goto LABEL_25;
  }
  if ( v6 != a1 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    v24 = 0;
    v15 = sub_180023180(v14, v6, &v24);
    v16 = v15;
    if ( v15 < 0 )
    {
      sub_18006CA9C((int)retaddr, 147, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v15);
      return v16;
    }
    if ( !v24 )
    {
      v21 = sub_180583E34(L"DesktopData has m_linkedToDesktop, but no base desktop with that value exists");
      if ( v21 >= 0 )
        return (unsigned int)v21;
      v22 = 150;
      goto LABEL_25;
    }
    v17 = *(_QWORD *)(a1 + 96);
    v18 = v17 ? *(_DWORD *)(v17 + 48) : 0;
    if ( *(int *)(a1 + 48) > 0 )
    {
      v19 = 0LL;
      v20 = *(_DWORD **)(a1 + 72);
      while ( *v20 < v18 || *v20 == -1 )
      {
        ++v19;
        ++v20;
        if ( v19 >= *(int *)(a1 + 48) )
          goto LABEL_4;
      }
      v21 = sub_180583E34(L"DesktopData has a workspace link to a base desktop's workspace that's out of range");
      if ( v21 >= 0 )
        return (unsigned int)v21;
      v22 = 165;
      goto LABEL_25;
    }
  }
LABEL_4:
  if ( *(_QWORD *)(a1 + 48) > 0x10uLL )
  {
    v21 = sub_180583E34(L"DesktopData has too many entries in m_workspaces");
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v22 = 172;
    goto LABEL_25;
  }
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  while ( 1 )
  {
    v10 = *(_QWORD **)(*(_QWORD *)(a1 + 40) + 8 * v9);
    v10[2] = *(_QWORD *)(a1 + 16);
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(*v10 + 16LL))(v10, a2, a3, a4);
    v12 = v11;
    if ( v11 < 0 )
      break;
    if ( *a4 )
    {
      if ( (unsigned __int64)++v9 < *(_QWORD *)(a1 + 48) )
        continue;
    }
    return 0LL;
  }
  sub_18006CA9C((int)retaddr, 182, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v11);
  return v12;
}
