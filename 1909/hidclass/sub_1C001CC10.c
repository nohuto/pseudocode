/*
 * XREFs of sub_1C001CC10 @ 0x1C001CC10
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C001CC10(_QWORD *a1, __int64 *a2)
{
  __int64 *v2; // rsi
  KIRQL v4; // r11
  __int64 **v5; // rdx
  __int64 **v6; // r10
  __int64 *v7; // rcx
  __int64 **v8; // rax
  __int64 *v9; // r9
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 *v13; // rdx
  _IRP *v14; // rbx
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-8h]

  v2 = a2;
  v15 = 0LL;
  v16 = 0LL;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)a2, 10, 23, (__int64)&unk_1C001F9D8);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 226);
  v5 = (__int64 **)a1[228];
  v16 = &v15;
  v15 = (__int64)&v15;
  while ( v5 != a1 + 228 )
  {
    v6 = v5;
    if ( *(v5 - 6) == v2 )
    {
      v7 = *v5;
      v8 = (__int64 **)v5[1];
      if ( (__int64 **)(*v5)[1] != v5
        || *v8 != (__int64 *)v5
        || (*v8 = v7, v7[1] = (__int64)v8, v9 = v16, (__int64 *)*v16 != &v15) )
      {
LABEL_19:
        __fastfail(3u);
      }
      v5[1] = v16;
      *v5 = &v15;
      *v9 = (__int64)v5;
      v16 = (__int64 *)v5;
      v5 = v8;
      _InterlockedExchange64((volatile __int64 *)v6 - 8, 0LL);
    }
    v5 = (__int64 **)*v5;
  }
  KeReleaseSpinLock(a1 + 226, v4);
  while ( 1 )
  {
    result = v15;
    if ( (__int64 *)v15 == &v15 )
      break;
    if ( *(__int64 **)(v15 + 8) != &v15 )
      goto LABEL_19;
    v12 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
      goto LABEL_19;
    v15 = *(_QWORD *)v15;
    v13 = &v15;
    v14 = (_IRP *)(result - 168);
    *(_QWORD *)(v12 + 8) = &v15;
    *(_DWORD *)(result - 168 + 48) = -1073741536;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v13) = 4;
      sub_1C000C3A0(a1[75], (_DWORD)v13, 10, 10, (__int64)&unk_1C001F9D8, *a1, result + 88, 32);
    }
    IofCompleteRequest(v14, 0);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v10) = 5;
    return sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v10, 10, 24, (__int64)&unk_1C001F9D8);
  }
  return result;
}
