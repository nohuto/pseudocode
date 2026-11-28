/*
 * XREFs of sub_1C002B9B0 @ 0x1C002B9B0
 * Callers:
 *     sub_1C002A230 @ 0x1C002A230 (sub_1C002A230.c)
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C0004D60 @ 0x1C0004D60 (sub_1C0004D60.c)
 *     sub_1C000EBD8 @ 0x1C000EBD8 (sub_1C000EBD8.c)
 *     sub_1C000ED20 @ 0x1C000ED20 (sub_1C000ED20.c)
 *     sub_1C000F268 @ 0x1C000F268 (sub_1C000F268.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0015394 @ 0x1C0015394 (sub_1C0015394.c)
 *     sub_1C001566C @ 0x1C001566C (sub_1C001566C.c)
 *     sub_1C001D0B8 @ 0x1C001D0B8 (sub_1C001D0B8.c)
 *     sub_1C001DA0C @ 0x1C001DA0C (sub_1C001DA0C.c)
 *     sub_1C002B6B0 @ 0x1C002B6B0 (sub_1C002B6B0.c)
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 *     sub_1C002FA50 @ 0x1C002FA50 (sub_1C002FA50.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 */

__int64 __fastcall sub_1C002B9B0(struct _KEVENT *a1, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // rdi
  __int64 v6; // r14
  __int64 *p_WaitListHead; // rsi
  char v8; // bp
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v15; // rax
  int v16; // eax

  v4 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 4, 78, (__int64)&unk_1C001E178);
  }
  v6 = *(_QWORD *)(v4 + 184);
  p_WaitListHead = (__int64 *)&a1[1].Header.WaitListHead;
  v8 = *(_BYTE *)(v6 + 1);
  if ( ((unsigned __int8)v8 <= 6u || v8 == 23) && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C000F268(
      a1[26].Header.WaitListHead.Flink,
      4,
      4,
      79,
      (__int64)&unk_1C001E178,
      *p_WaitListHead,
      v4,
      27,
      *(_BYTE *)(v6 + 1));
  switch ( v8 )
  {
    case 0:
      v9 = sub_1C002F15C(a1, v4);
      goto LABEL_10;
    case 2:
      v13 = sub_1C00329E4(&a1[1].Header.WaitListHead, v4);
      goto LABEL_14;
    case 4:
      KeClearEvent(a1 + 74);
      sub_1C000ED20((__int64)&a1[1].Header.WaitListHead, 2011);
      sub_1C000EBD8(&a1[74], "Stop Device", &a1[1].Header.WaitListHead.Flink);
      sub_1C0004D60((__int64)&a1[1].Header.WaitListHead);
      v15 = *(_QWORD *)(v4 + 184);
      *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
      *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
      *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
      *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
      *(_BYTE *)(v15 - 69) = 0;
      v9 = sub_1C002FA50(*p_WaitListHead, v4);
LABEL_10:
      v10 = v9;
      goto LABEL_11;
    case 5:
    case 6:
      *(_DWORD *)(v4 + 48) = 0;
      goto LABEL_13;
    case 7:
      if ( *(_DWORD *)(v6 + 8) )
        goto LABEL_13;
      v16 = sub_1C002B6B0((__int64)a1, v4, a3, a4);
      v10 = v16;
      if ( v16 < 0 )
      {
LABEL_11:
        *(_DWORD *)(v4 + 48) = v10;
        IofCompleteRequest((PIRP)v4, 0);
      }
      else
      {
        *(_DWORD *)(v4 + 48) = v16;
LABEL_13:
        v12 = *(_QWORD *)(v4 + 184);
        *(_OWORD *)(v12 - 72) = *(_OWORD *)v12;
        *(_OWORD *)(v12 - 56) = *(_OWORD *)(v12 + 16);
        *(_OWORD *)(v12 - 40) = *(_OWORD *)(v12 + 32);
        *(_QWORD *)(v12 - 24) = *(_QWORD *)(v12 + 48);
        *(_BYTE *)(v12 - 69) = 0;
        v13 = sub_1C0003880(*p_WaitListHead, v4);
LABEL_14:
        v10 = v13;
      }
      if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741637 || (unsigned __int8)v8 > 6u && v8 != 23 )
        goto LABEL_21;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        sub_1C0015394(p_WaitListHead[75], v11, 4, 80, (__int64)&unk_1C001E178, *p_WaitListHead, v4, 27, v8, v10);
LABEL_21:
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
        {
          LOBYTE(v11) = 5;
          sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v11, 4, 81, (__int64)&unk_1C001E178);
        }
      }
      return v10;
    case 23:
      KeClearEvent(a1 + 74);
      sub_1C000ED20((__int64)&a1[1].Header.WaitListHead, 2015);
      sub_1C000EBD8(&a1[74], "Surprise Remove", &a1[1].Header.WaitListHead.Flink);
      sub_1C001566C((__int64)&a1[1].Header.WaitListHead);
      sub_1C001D0B8((__int64)&a1[1].Header.WaitListHead);
      sub_1C001DA0C((__int64 *)&a1[1].Header.WaitListHead);
      goto LABEL_13;
    default:
      goto LABEL_13;
  }
}
