/*
 * XREFs of sub_1801FFD24 @ 0x1801FFD24
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FB600 @ 0x1801FB600 (sub_1801FB600.c)
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 *     sub_1801FBF64 @ 0x1801FBF64 (sub_1801FBF64.c)
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 *     sub_1802ACAAC @ 0x1802ACAAC (sub_1802ACAAC.c)
 *     sub_18032EC80 @ 0x18032EC80 (sub_18032EC80.c)
 *     sub_1803C6860 @ 0x1803C6860 (sub_1803C6860.c)
 * Callees:
 *     sub_180078CB8 @ 0x180078CB8 (sub_180078CB8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FFD24(HMENU hmenu)
{
  int v1; // esi
  int v3; // r14d
  signed int i; // ebx
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  v3 = 1;
  for ( i = GetMenuItemCount(hmenu) - 1; i > 0; --i )
  {
    if ( (unsigned int)sub_180078CB8(hmenu, i, &v6) )
    {
      if ( v1 )
      {
        if ( !v6 || v3 )
        {
          DeleteMenu(hmenu, i, 0x400u);
        }
        else
        {
          DeleteMenu(hmenu, i + 1, 0x400u);
          v3 = v6;
        }
      }
      else
      {
        v3 = v6;
        v1 = 1;
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( 1 )
  {
    result = sub_180078CB8(hmenu, 0, 0LL);
    if ( !(_DWORD)result )
      break;
    DeleteMenu(hmenu, 0, 0x400u);
  }
  return result;
}
