/*
 * XREFs of sub_180558A40 @ 0x180558A40
 * Callers:
 *     sub_1803927DC @ 0x1803927DC (sub_1803927DC.c)
 *     sub_1803931F0 @ 0x1803931F0 (sub_1803931F0.c)
 *     sub_180394290 @ 0x180394290 (sub_180394290.c)
 *     sub_1803948D0 @ 0x1803948D0 (sub_1803948D0.c)
 *     sub_180558AFC @ 0x180558AFC (sub_180558AFC.c)
 *     sub_180558BCC @ 0x180558BCC (sub_180558BCC.c)
 *     sub_180558C20 @ 0x180558C20 (sub_180558C20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180558A40(IID *a1)
{
  HRESULT v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a1 = stru_180602260;
  v2 = CoCreateInstance(&stru_1806020F0, 0LL, 1u, &stru_180638AD0, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180638AB0, &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v4 + 48LL))(v4, a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
