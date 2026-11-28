/*
 * XREFs of sub_1800AEE50 @ 0x1800AEE50
 * Callers:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_180085DC8 @ 0x180085DC8 (sub_180085DC8.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_18009310C @ 0x18009310C (sub_18009310C.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1800A27E0 @ 0x1800A27E0 (sub_1800A27E0.c)
 *     sub_1800A7370 @ 0x1800A7370 (sub_1800A7370.c)
 *     sub_1800A7900 @ 0x1800A7900 (sub_1800A7900.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     sub_1800BBDC4 @ 0x1800BBDC4 (sub_1800BBDC4.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_1800F5E00 @ 0x1800F5E00 (sub_1800F5E00.c)
 *     sub_18010F9F8 @ 0x18010F9F8 (sub_18010F9F8.c)
 *     sub_180127B64 @ 0x180127B64 (sub_180127B64.c)
 *     sub_18012BB60 @ 0x18012BB60 (sub_18012BB60.c)
 *     sub_1801C79D4 @ 0x1801C79D4 (sub_1801C79D4.c)
 *     sub_1802A37CC @ 0x1802A37CC (sub_1802A37CC.c)
 *     sub_18032D7B0 @ 0x18032D7B0 (sub_18032D7B0.c)
 *     sub_18035A1AC @ 0x18035A1AC (sub_18035A1AC.c)
 *     sub_180399568 @ 0x180399568 (sub_180399568.c)
 *     sub_1804020FC @ 0x1804020FC (sub_1804020FC.c)
 *     sub_1804E7634 @ 0x1804E7634 (sub_1804E7634.c)
 *     sub_1804E7700 @ 0x1804E7700 (sub_1804E7700.c)
 *     sub_1804F1F6C @ 0x1804F1F6C (sub_1804F1F6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AEE50(__int64 *a1, __int64 a2)
{
  GUID v4; // xmm0
  __int64 v5; // rax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  a1[1] = a2;
  *((_BYTE *)a1 + 16) = 1;
  v4 = *(GUID *)(*(_QWORD *)(a2 + 8) - 16LL);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  ProviderId = v4;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)EnableCallback, (PVOID)a2, (PREGHANDLE)(a2 + 32)) )
    EtwEventSetInformation(
      *(_QWORD *)(a2 + 32),
      (EVENT_INFO_CLASS)2,
      *(PVOID *)(a2 + 8),
      **(unsigned __int16 **)(a2 + 8));
  v5 = *a1;
  *((_DWORD *)a1 + 5) = 1;
  return (*(__int64 (__fastcall **)(__int64 *))(v5 + 8))(a1);
}
