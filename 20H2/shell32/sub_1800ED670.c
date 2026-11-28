/*
 * XREFs of sub_1800ED670 @ 0x1800ED670
 * Callers:
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     sub_1800ED7CC @ 0x1800ED7CC (sub_1800ED7CC.c)
 *     sub_1800EE2C4 @ 0x1800EE2C4 (sub_1800EE2C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1800ED670(__int64 a1)
{
  OLECHAR *v2; // rcx
  UINT WindowTextLengthW; // esi
  UINT v4; // r14d
  bool v5; // bp
  UINT v6; // eax
  _WORD **v7; // rdi
  WCHAR *v8; // rdx
  _WORD *v9; // rax
  OLECHAR *v10; // rcx
  _WORD *v11; // rcx
  char v12; // r9
  __int64 v13; // r8
  WPARAM wParam; // [rsp+20h] [rbp-38h] BYREF

  sub_1800ED7CC();
  WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 1128));
  v4 = WindowTextLengthW;
  v5 = 0;
  wParam = 0LL;
  if ( *(_QWORD *)(a1 + 1376) )
  {
    SendMessageW(*(HWND *)(a1 + 1128), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v5 = HIDWORD(wParam) == WindowTextLengthW;
    v2 = *(OLECHAR **)(a1 + 1384);
    if ( v2 )
      v6 = SysStringLen(v2);
    else
      v6 = 0;
    v4 = v6 + WindowTextLengthW;
  }
  v7 = (_WORD **)(a1 + 1152);
  v8 = *(WCHAR **)(a1 + 1152);
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 1160) <= v4 + 1 )
    {
      sub_1800EE2C4(a1 + 1152, 0LL);
      v8 = *(WCHAR **)(a1 + 1152);
      *(_DWORD *)(a1 + 1160) = 0;
    }
    if ( v8 )
      goto LABEL_11;
  }
  *(_DWORD *)(a1 + 1160) = v4 + 1042;
  LODWORD(v9) = sub_1800B1060((__int64)v2, 64, v4 + 1042, (_QWORD *)(a1 + 1152));
  v8 = *(WCHAR **)(a1 + 1152);
  if ( v8 )
  {
LABEL_11:
    LODWORD(v9) = GetWindowTextW(*(HWND *)(a1 + 1128), v8, WindowTextLengthW + 1);
    if ( !(_DWORD)v9 )
    {
      v9 = *v7;
      **v7 = 0;
    }
    v10 = *(OLECHAR **)(a1 + 1384);
    if ( v10 )
    {
      LODWORD(v9) = SysStringLen(v10);
      if ( (_DWORD)v9 )
      {
        if ( v5 )
        {
          (*v7)[(int)wParam] = 0;
          WindowTextLengthW = wParam;
        }
        v11 = *(_WORD **)(a1 + 1384);
        v12 = 0;
        if ( *v11 == 32 && (!WindowTextLengthW || (*v7)[WindowTextLengthW - 1] == 32) )
          v12 = 1;
        v13 = (__int64)(v11 + 1);
        if ( !v12 )
          v13 = *(_QWORD *)(a1 + 1384);
        LODWORD(v9) = sub_18007B840(*v7, *(unsigned int *)(a1 + 1160), v13);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1160) = 0;
  }
  return (int)v9;
}
