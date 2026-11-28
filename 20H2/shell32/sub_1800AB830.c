/*
 * XREFs of sub_1800AB830 @ 0x1800AB830
 * Callers:
 *     sub_1805500C0 @ 0x1805500C0 (sub_1805500C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AB830(__int64 a1)
{
  HWND v2; // rcx
  __int64 result; // rax
  __int64 v4; // r8

  v2 = *(HWND *)(a1 + 16);
  if ( v2 )
  {
    result = *(_QWORD *)(a1 + 40);
    v4 = *(_QWORD *)(result + 280);
    if ( v4 )
    {
      SendMessageW(v2, 0x30u, *(_QWORD *)(v4 + 40), 0LL);
      return IUnknown_QueryServiceExec(
               *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL),
               &SID_SMenuPopup,
               &qword_1805FAFA8,
               4LL,
               *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 108LL),
               0LL,
               0LL);
    }
  }
  return result;
}
