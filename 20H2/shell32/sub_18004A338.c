/*
 * XREFs of sub_18004A338 @ 0x18004A338
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18004A338(__int64 a1)
{
  const HANDLE *v2; // rdi
  int v3; // ebx
  HANDLE v4; // rcx
  DWORD v5; // eax
  unsigned int i; // ebx
  _DWORD *v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v2 = (const HANDLE *)(a1 + 120);
  v3 = 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( !*v2 || v3 )
      break;
    v5 = MsgWaitForMultipleObjects(1u, v2, 0, 0x7530u, 0x40u);
    switch ( v5 )
    {
      case 0u:
        goto LABEL_9;
      case 1u:
        PeekMessageW(&Msg, 0LL, 0, 0, 0);
        break;
      case 0x102u:
        for ( i = 0; ; ++i )
        {
          v7 = *(_DWORD **)(a1 + 112);
          v8 = v7 ? *v7 : 0;
          if ( (int)i >= v8 )
            break;
          v9 = sub_1800A0920(v7, i);
          *(_BYTE *)(v9 + 8) = 1;
        }
LABEL_9:
        v3 = 1;
        break;
      case 0xFFFFFFFF:
        goto LABEL_9;
    }
  }
  if ( v4 )
  {
    CloseHandle(v4);
    *v2 = 0LL;
  }
}
