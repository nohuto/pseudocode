/*
 * XREFs of sub_1802313C0 @ 0x1802313C0
 * Callers:
 *     sub_1800056E0 @ 0x1800056E0 (sub_1800056E0.c)
 *     sub_180231BF8 @ 0x180231BF8 (sub_180231BF8.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800824CC @ 0x1800824CC (sub_1800824CC.c)
 *     sub_180082B64 @ 0x180082B64 (sub_180082B64.c)
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_1801C67C8 @ 0x1801C67C8 (sub_1801C67C8.c)
 *     sub_18022E99C @ 0x18022E99C (sub_18022E99C.c)
 */

__int64 __fastcall sub_1802313C0(LPDATAOBJECT *ppDataObj)
{
  int v1; // ebp
  unsigned int Clipboard; // ebx
  HWND ClipboardOwner; // rax
  __int64 v5; // rcx
  DWORD v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  *ppDataObj = 0LL;
  v1 = 5;
  Clipboard = -2147467259;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    sub_1801C67C8((int)retaddr, 1135, (int)"shell\\shell32\\defcm.cpp", 0x80004005);
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      Clipboard = OleGetClipboard(ppDataObj);
      if ( Clipboard != -2147221040 )
        break;
      if ( !--v1 )
        break;
      Sleep(v6);
      if ( v6 )
        v6 *= 2;
      else
        v6 = 1;
    }
  }
  if ( sub_1800824CC(v5) )
  {
    sub_180082B64(v7, (void (*)(void))sub_18010E640);
    v9 = (_DWORD *)sub_180082EB0(v8, (void (*)(void))sub_18010E550)[1];
    if ( *v9 > 5u )
    {
      if ( sub_1800483F8((__int64)v9, 0x200000000000LL) )
      {
        v16 = Clipboard;
        v15 = 5 - v1;
        sub_18022E99C(v10, byte_1806151C2, v11, v12, (__int64)&v16, (__int64)&v15);
      }
    }
  }
  return Clipboard;
}
