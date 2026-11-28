/*
 * XREFs of sub_18035BF90 @ 0x18035BF90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035BDEC @ 0x18035BDEC (sub_18035BDEC.c)
 *     sub_18035BF04 @ 0x18035BF04 (sub_18035BF04.c)
 *     sub_180366630 @ 0x180366630 (sub_180366630.c)
 */

__int64 __fastcall sub_18035BF90(__int64 a1, __int64 a2, int a3, IBindCtx *a4, __int64 a5, _QWORD *a6)
{
  int v8; // ebx
  int v9; // ebp
  __int64 v10; // rax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF

  v8 = a2;
  v9 = a1;
  *a6 = 0LL;
  v10 = *(_QWORD *)(a2 + 8) - 0x4442BEEEFBEB8A05LL;
  if ( *(_QWORD *)(a2 + 8) == 0x4442BEEEFBEB8A05LL )
    v10 = *(_QWORD *)(a2 + 16) + 0x16EABA9362BFB180LL;
  if ( !v10 )
    return (unsigned int)sub_18035BDEC(a1, a2, a2, a3, a4, a5, a6);
  if ( !(unsigned int)sub_18035BF04(a1, (__int64)a4, &v15) )
    return (unsigned int)sub_180366630(v9, v8, a3, (_DWORD)a4, a5, (__int64)a6);
  v13 = sub_18035BDEC(v9, v12, v8, a3, a4, a5, a6);
  ((void (__fastcall *)(IBindCtx *, const wchar_t *, __int64))a4->lpVtbl->RegisterObjectParam)(
    a4,
    L"File System Bind Data",
    v15);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return v13;
}
