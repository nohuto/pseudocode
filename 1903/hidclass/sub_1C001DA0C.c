/*
 * XREFs of sub_1C001DA0C @ 0x1C001DA0C
 * Callers:
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C001DA0C(__int64 *a1)
{
  int v2; // edx
  KIRQL v3; // si
  __int64 **v4; // rdx
  __int64 *v5; // rcx
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 *v10; // rdx
  _IRP *v11; // rdi
  KSPIN_LOCK v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-8h]

  v15 = 0LL;
  v16 = 0LL;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 12, 19, (__int64)&unk_1C001F9E8);
  v16 = &v15;
  v15 = (__int64)&v15;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 231);
  if ( !*((_BYTE *)a1 + 1856) )
  {
    *((_BYTE *)a1 + 1856) = 1;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v2) = 4;
      sub_1C000C1A0(a1[75], v2, 12, 20, (__int64)&unk_1C001F9E8, *a1);
    }
    v16 = &v15;
    v4 = (__int64 **)(a1 + 233);
    v15 = (__int64)&v15;
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == (__int64 *)v4 )
        break;
      if ( (__int64 **)v5[1] != v4
        || (v6 = (__int64 *)*v5, *(__int64 **)(*v5 + 8) != v5)
        || (*v4 = v6, v6[1] = (__int64)v4, v7 = v16, (__int64 *)*v16 != &v15) )
      {
LABEL_20:
        __fastfail(3u);
      }
      v5[1] = (__int64)v16;
      *v5 = (__int64)&v15;
      *v7 = (__int64)v5;
      v16 = v5;
      _InterlockedExchange64(v5 - 8, 0LL);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 231, v3);
  while ( 1 )
  {
    result = v15;
    if ( (__int64 *)v15 == &v15 )
      break;
    if ( *(__int64 **)(v15 + 8) != &v15 )
      goto LABEL_20;
    v9 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
      goto LABEL_20;
    v15 = *(_QWORD *)v15;
    v10 = &v15;
    v11 = (_IRP *)(result - 168);
    *(_QWORD *)(v9 + 8) = &v15;
    *(_DWORD *)(result - 168 + 48) = -1073741536;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v12 = *a1;
      v13 = a1[75];
      LOBYTE(v10) = 4;
      LODWORD(v14) = -1073741536;
      sub_1C000C3A0(v13, (_DWORD)v10, 12, 10, (__int64)&unk_1C001F9E8, v12, (char)v11, v14);
    }
    IofCompleteRequest(v11, 0);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    return sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 12, 21, (__int64)&unk_1C001F9E8);
  return result;
}
