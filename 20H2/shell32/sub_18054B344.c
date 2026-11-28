/*
 * XREFs of sub_18054B344 @ 0x18054B344
 * Callers:
 *     sub_18054BC00 @ 0x18054BC00 (sub_18054BC00.c)
 *     sub_18054BF80 @ 0x18054BF80 (sub_18054BF80.c)
 *     sub_18054C740 @ 0x18054C740 (sub_18054C740.c)
 *     sub_18054C9B0 @ 0x18054C9B0 (sub_18054C9B0.c)
 *     sub_18054D8A0 @ 0x18054D8A0 (sub_18054D8A0.c)
 *     sub_18054DC40 @ 0x18054DC40 (sub_18054DC40.c)
 *     sub_18054DCA0 @ 0x18054DCA0 (sub_18054DCA0.c)
 *     sub_18054DD10 @ 0x18054DD10 (sub_18054DD10.c)
 *     sub_18054DD44 @ 0x18054DD44 (sub_18054DD44.c)
 *     sub_18054DE40 @ 0x18054DE40 (sub_18054DE40.c)
 *     sub_18054E4AC @ 0x18054E4AC (sub_18054E4AC.c)
 *     sub_18054E7A0 @ 0x18054E7A0 (sub_18054E7A0.c)
 *     sub_18054E9D0 @ 0x18054E9D0 (sub_18054E9D0.c)
 *     sub_18054EAB0 @ 0x18054EAB0 (sub_18054EAB0.c)
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 *     sub_18054EEA0 @ 0x18054EEA0 (sub_18054EEA0.c)
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 *     sub_18054F2E0 @ 0x18054F2E0 (sub_18054F2E0.c)
 *     sub_18054F4A4 @ 0x18054F4A4 (sub_18054F4A4.c)
 *     sub_18054FEA0 @ 0x18054FEA0 (sub_18054FEA0.c)
 *     sub_180550470 @ 0x180550470 (sub_180550470.c)
 *     sub_1805505C0 @ 0x1805505C0 (sub_1805505C0.c)
 *     sub_180550A50 @ 0x180550A50 (sub_180550A50.c)
 *     sub_180550C80 @ 0x180550C80 (sub_180550C80.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 *     sub_1805513B0 @ 0x1805513B0 (sub_1805513B0.c)
 *     sub_180551470 @ 0x180551470 (sub_180551470.c)
 *     sub_180551560 @ 0x180551560 (sub_180551560.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 */

__int64 __fastcall sub_18054B344(__int64 a1, void *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v9; // ebx
  const ITEMIDLIST *ID; // rax
  LPITEMIDLIST v11; // rax
  unsigned __int16 *v12; // rcx
  HRESULT v13; // esi
  __int64 v14; // rcx
  int v15[4]; // [rsp+30h] [rbp-51h] BYREF
  int v16[6]; // [rsp+40h] [rbp-41h] BYREF
  int v17; // [rsp+58h] [rbp-29h]
  int v18; // [rsp+5Ch] [rbp-25h]
  int v19; // [rsp+60h] [rbp-21h]
  __int64 v20; // [rsp+68h] [rbp-19h]
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp-11h]
  LPVOID pv; // [rsp+78h] [rbp-9h]
  void *ppv[2]; // [rsp+80h] [rbp-1h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 416) + 288LL) )
    return 1LL;
  v9 = 1;
  v16[0] = 1;
  if ( a2 )
  {
    ppv[0] = *(void **)(a1 + 216);
    pidl = *(LPCITEMIDLIST *)(a1 + 208);
    pv = a2;
    if ( (int)sub_1805403BC(a1, (__int64)a2, 0LL, v15, 0LL) < 0 )
      v17 = -1;
    else
      v17 = v15[0];
    v9 = 0;
LABEL_9:
    v14 = *(_QWORD *)(a1 + 416);
    v18 = *(_DWORD *)(v14 + 240);
    v19 = *(_DWORD *)(v14 + 244);
    if ( v14 )
      v20 = v14 + 112;
    else
      v20 = 0LL;
    ppv[1] = *(void **)(v14 + 328);
    v13 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, __int64, __int64))(**(_QWORD **)(v14 + 288) + 24LL))(
            *(_QWORD *)(v14 + 288),
            v16,
            a3,
            a4,
            a5);
    if ( !v9 )
      return (unsigned int)v13;
    goto LABEL_13;
  }
  ID = ILFindLastID(*(LPCITEMIDLIST *)(a1 + 208));
  v11 = ILCloneFirst(ID);
  v12 = *(unsigned __int16 **)(a1 + 208);
  pv = v11;
  pidl = (LPCITEMIDLIST)SHELL32_20(v12);
  ILRemoveLastID((LPITEMIDLIST)pidl);
  ppv[0] = 0LL;
  v13 = SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, ppv);
  if ( v13 >= 0 )
    goto LABEL_9;
LABEL_13:
  sub_1800444F8((__int64 *)ppv);
  CoTaskMemFree((LPVOID)pidl);
  CoTaskMemFree(pv);
  return (unsigned int)v13;
}
