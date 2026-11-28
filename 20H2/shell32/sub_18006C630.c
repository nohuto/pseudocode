/*
 * XREFs of sub_18006C630 @ 0x18006C630
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     sub_18006C71C @ 0x18006C71C (sub_18006C71C.c)
 *     sub_18006C81C @ 0x18006C81C (sub_18006C81C.c)
 *     sub_180110A0C @ 0x180110A0C (sub_180110A0C.c)
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 *     sub_18056ACC4 @ 0x18056ACC4 (sub_18056ACC4.c)
 */

__int64 __fastcall sub_18006C630(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbp
  char v10; // bl
  __int64 v11; // rax
  bool v12; // di
  __int64 v13; // r8
  unsigned int v14; // [rsp+40h] [rbp+18h] BYREF

  v6 = -1LL;
  switch ( a3 )
  {
    case 0x113u:
      switch ( a4 )
      {
        case 1LL:
          sub_180110A0C(a1);
          break;
        case 2LL:
          KillTimer(*(HWND *)(a1 + 8), 2uLL);
          v8 = *(_QWORD *)(a1 + 1040);
          v9 = a1 + 48;
          v10 = 0;
          if ( v8 )
          {
            v11 = sub_18006C81C(v8);
            if ( v11 )
            {
              v12 = 0;
              if ( (int)sub_18056ACC4(v11 + 16, &v14, v11) >= 0 )
                v12 = v14 < 0x493E0;
              sub_180567228(v13);
              if ( v12 )
                v10 = 1;
            }
          }
          sub_18003FF74(v9, 0, v10);
          break;
        case 3LL:
          sub_1804DBE54(a1);
          break;
      }
      break;
    case 0x464u:
      --*(_DWORD *)(a1 + 76);
      break;
    case 0x465u:
      sub_18006C71C(a1 + 48);
      break;
    default:
      return SHDefWindowProc(a2, a3, a4, a5);
  }
  return v6;
}
