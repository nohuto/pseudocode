/*
 * XREFs of sub_1800FAC60 @ 0x1800FAC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FA650 @ 0x1800FA650 (sub_1800FA650.c)
 *     sub_1800FAD58 @ 0x1800FAD58 (sub_1800FAD58.c)
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 *     sub_1800FC688 @ 0x1800FC688 (sub_1800FC688.c)
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FC7EC (SHELL32_CloseAutoplayPrompt_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804556EC @ 0x1804556EC (sub_1804556EC.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 *     sub_180455AEC @ 0x180455AEC (sub_180455AEC.c)
 *     sub_180455BD4 @ 0x180455BD4 (sub_180455BD4.c)
 *     sub_180455DA8 @ 0x180455DA8 (sub_180455DA8.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 */

__int64 __fastcall sub_1800FAC60(WCHAR *a1, __int64 a2, __int64 a3)
{
  int *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622190, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = (int *)(a1 + 2);
  sub_1800FAD58(a1 + 2);
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = 0LL;
  if ( *(_DWORD *)(v6 + 1108) && *v4 )
  {
    if ( (unsigned int)*v4 > 2 )
    {
      switch ( *v4 )
      {
        case 256:
        case 512:
          sub_1800FA650(a1 + 6, *v4);
          sub_1800FC688();
          break;
        case 4:
          sub_180455FD4(a1 + 6);
          break;
        case 8:
          sub_180455888(a1 + 6, a1 + 266);
          break;
        case 16:
          sub_180455AEC(a1 + 6);
          break;
        case 2048:
          sub_180455DA8();
          break;
        case 4096:
          sub_180455BD4();
          break;
      }
    }
    else
    {
      LOBYTE(v7) = *v4 == 1;
      sub_1800FB55C(v7, a1 + 6);
    }
  }
  if ( *v4 == 32 || *v4 == 64 || *v4 == 128 )
  {
    if ( *v4 != 32 )
    {
      if ( *v4 != 128 )
      {
LABEL_30:
        sub_1800FC688();
        goto LABEL_10;
      }
      SHELL32_CloseAutoplayPrompt_0(a1 + 8);
    }
    sub_1804556EC(a1 + 6);
    goto LABEL_30;
  }
LABEL_10:
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v8, &stru_180622600, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
