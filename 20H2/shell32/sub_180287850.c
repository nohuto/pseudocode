/*
 * XREFs of sub_180287850 @ 0x180287850
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180287A44 @ 0x180287A44 (sub_180287A44.c)
 *     sub_18028B96C @ 0x18028B96C (sub_18028B96C.c)
 */

__int64 __fastcall sub_180287850(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  int v10; // eax
  unsigned int v11; // ebx
  char *v12; // rax
  __int64 v13; // rcx
  void *ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]

  v5 = *(_QWORD *)(a1 + 80);
  if ( (*(_DWORD *)(v5 + 40) & 0x8000) != 0 )
  {
    *a5 |= 0x400u;
    v5 = *(_QWORD *)(a1 + 80);
  }
  if ( (*(_DWORD *)(v5 + 40) & 0x2000) != 0 )
  {
    *a5 |= 0x200u;
    v5 = *(_QWORD *)(a1 + 80);
  }
  v10 = *(_DWORD *)(v5 + 40);
  v11 = 0;
  if ( (v10 & 2) != 0 )
  {
    if ( (int)SHCORE_142(a2, &ppv) < 0 )
      goto LABEL_21;
    v12 = (char *)ppv - 0x11D14BF046E06680LL;
    if ( ppv == (void *)0x11D14BF046E06680LL )
      v12 = (char *)(v16 - 0x49C80DC9A000EE83LL);
LABEL_13:
    if ( !v12 )
      *a5 = 0;
    goto LABEL_21;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    if ( (int)SHCORE_142(a2, &ppv) < 0 )
      goto LABEL_21;
    v12 = (char *)ppv - 0x11D14BF0C0542A90LL;
    if ( ppv == (void *)0x11D14BF0C0542A90LL )
      v12 = (char *)(v16 - 0x49C80DC9A000EE83LL);
    goto LABEL_13;
  }
  if ( (v10 & 0x14000) == 0x4000 && SHGetItemFromObject(a2, &stru_1805F46A0, &ppv) >= 0 )
  {
    if ( (unsigned int)sub_180287A44(ppv) && !(unsigned int)sub_18028B96C(ppv) )
      *a5 = 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
LABEL_21:
  v13 = *(_QWORD *)(a1 + 88);
  if ( v13 )
    return (*(unsigned int (__fastcall **)(__int64, IUnknown *, __int64, __int64, _DWORD *))(*(_QWORD *)v13 + 32LL))(
             v13,
             a2,
             a3,
             a4,
             a5);
  return v11;
}
