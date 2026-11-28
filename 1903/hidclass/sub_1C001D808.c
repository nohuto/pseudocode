/*
 * XREFs of sub_1C001D808 @ 0x1C001D808
 * Callers:
 *     HidNotifyPresence @ 0x1C0012DB0 (HidNotifyPresence.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C001D808(_QWORD *a1)
{
  KIRQL v2; // r8
  __int64 **v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 *v9; // rdx
  _IRP *v10; // rbx
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-8h]

  v12 = 0LL;
  v13 = 0LL;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 12, 16, (__int64)&unk_1C001F9E8);
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(a1[75], 4, 12, 17, (__int64)&unk_1C001F9E8, *a1, 0);
  }
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 231);
  v3 = (__int64 **)(a1 + 233);
  v13 = &v12;
  v12 = (__int64)&v12;
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (__int64 *)v3 )
      break;
    if ( (__int64 **)v4[1] != v3
      || (v5 = (__int64 *)*v4, *(__int64 **)(*v4 + 8) != v4)
      || (*v3 = v5, v5[1] = (__int64)v3, v6 = v13, (__int64 *)*v13 != &v12) )
    {
LABEL_19:
      __fastfail(3u);
    }
    v4[1] = (__int64)v13;
    *v4 = (__int64)&v12;
    *v6 = (__int64)v4;
    v13 = v4;
    _InterlockedExchange64(v4 - 8, 0LL);
  }
  KeReleaseSpinLock(a1 + 231, v2);
  while ( 1 )
  {
    result = v12;
    if ( (__int64 *)v12 == &v12 )
      break;
    if ( *(__int64 **)(v12 + 8) != &v12 )
      goto LABEL_19;
    v8 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
      goto LABEL_19;
    v12 = *(_QWORD *)v12;
    v9 = &v12;
    v10 = (_IRP *)(result - 168);
    *(_QWORD *)(v8 + 8) = &v12;
    *(_DWORD *)(result - 168 + 48) = 0;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v9) = 4;
      LODWORD(v11) = 0;
      sub_1C000C3A0(a1[75], (_DWORD)v9, 12, 10, (__int64)&unk_1C001F9E8, *a1, result + 88, v11);
    }
    IofCompleteRequest(v10, 0);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    return sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 12, 18, (__int64)&unk_1C001F9E8);
  return result;
}
