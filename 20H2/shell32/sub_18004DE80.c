/*
 * XREFs of sub_18004DE80 @ 0x18004DE80
 * Callers:
 *     sub_18012F180 @ 0x18012F180 (sub_18012F180.c)
 *     sub_18012F190 @ 0x18012F190 (sub_18012F190.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180225698 @ 0x180225698 (sub_180225698.c)
 */

__int64 __fastcall sub_18004DE80(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  int v6; // ebx

  *a3 = 0LL;
  if ( (unsigned int)sub_18004E450(a2, &iid)
    || *v4 == -1350114592 && v4[1] == 1282060589 && v4[2] == -1428727140 && v4[3] == -1877077915 )
  {
    *v3 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( *v4 == -880719060 && v4[1] == 1433735187 && v4[2] == -215220039 && v4[3] == 1354819730 )
  {
    *v3 = v5;
    v6 = 0;
  }
  else
  {
    v6 = sub_180225698(v5 + 8, v4);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
  return (unsigned int)v6;
}
