/*
 * XREFs of sub_18008FA44 @ 0x18008FA44
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18002DA8C @ 0x18002DA8C (sub_18002DA8C.c)
 *     sub_1800486F8 @ 0x1800486F8 (sub_1800486F8.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_18008F178 @ 0x18008F178 (sub_18008F178.c)
 *     sub_18008F20C @ 0x18008F20C (sub_18008F20C.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_180091EFC @ 0x180091EFC (sub_180091EFC.c)
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_1800C79D4 @ 0x1800C79D4 (sub_1800C79D4.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_18012066C @ 0x18012066C (sub_18012066C.c)
 *     sub_18012B5C0 @ 0x18012B5C0 (sub_18012B5C0.c)
 *     sub_1801CC4A4 @ 0x1801CC4A4 (sub_1801CC4A4.c)
 *     sub_1801F1FA0 @ 0x1801F1FA0 (sub_1801F1FA0.c)
 *     sub_1801F2114 @ 0x1801F2114 (sub_1801F2114.c)
 *     sub_180221278 @ 0x180221278 (sub_180221278.c)
 *     sub_1802368CC @ 0x1802368CC (sub_1802368CC.c)
 *     sub_180251520 @ 0x180251520 (sub_180251520.c)
 *     sub_1802613FC @ 0x1802613FC (sub_1802613FC.c)
 *     sub_18028F8DC @ 0x18028F8DC (sub_18028F8DC.c)
 *     sub_1802F5C20 @ 0x1802F5C20 (sub_1802F5C20.c)
 *     sub_1802F5CCC @ 0x1802F5CCC (sub_1802F5CCC.c)
 *     sub_1803276EC @ 0x1803276EC (sub_1803276EC.c)
 *     sub_1803599C4 @ 0x1803599C4 (sub_1803599C4.c)
 *     sub_18039B38C @ 0x18039B38C (sub_18039B38C.c)
 *     sub_1803B110C @ 0x1803B110C (sub_1803B110C.c)
 *     sub_1803B11A0 @ 0x1803B11A0 (sub_1803B11A0.c)
 *     sub_1803F1908 @ 0x1803F1908 (sub_1803F1908.c)
 *     sub_18040129C @ 0x18040129C (sub_18040129C.c)
 *     sub_180401348 @ 0x180401348 (sub_180401348.c)
 *     sub_1804013F4 @ 0x1804013F4 (sub_1804013F4.c)
 *     sub_1804014A0 @ 0x1804014A0 (sub_1804014A0.c)
 *     sub_18041C64C @ 0x18041C64C (sub_18041C64C.c)
 *     sub_180427B04 @ 0x180427B04 (sub_180427B04.c)
 *     sub_18042ED1C @ 0x18042ED1C (sub_18042ED1C.c)
 *     sub_1804455C8 @ 0x1804455C8 (sub_1804455C8.c)
 *     sub_1804781F8 @ 0x1804781F8 (sub_1804781F8.c)
 *     sub_1804B8744 @ 0x1804B8744 (sub_1804B8744.c)
 *     sub_1804C6A24 @ 0x1804C6A24 (sub_1804C6A24.c)
 *     sub_1804C6AD0 @ 0x1804C6AD0 (sub_1804C6AD0.c)
 *     sub_180589400 @ 0x180589400 (sub_180589400.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18008FA44(__int64 a1, unsigned __int8 *a2, const GUID *a3, const GUID *a4, __int64 a5, __int64 a6)
{
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // rax
  REGHANDLE v9; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-9h] BYREF
  int v13; // [rsp+58h] [rbp-1h]
  int v14; // [rsp+5Ch] [rbp+3h]
  unsigned __int16 *v15; // [rsp+60h] [rbp+7h]
  int v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+6Ch] [rbp+13h]
  __int64 v18; // [rsp+70h] [rbp+17h]
  int v19; // [rsp+78h] [rbp+1Fh]
  int v20; // [rsp+7Ch] [rbp+23h]
  __int64 v21; // [rsp+80h] [rbp+27h]
  int v22; // [rsp+88h] [rbp+2Fh]
  int v23; // [rsp+8Ch] [rbp+33h]

  v23 = 0;
  v20 = 0;
  v21 = a6;
  v18 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  v8 = *(unsigned __int16 **)(a1 + 8);
  v9 = *(_QWORD *)(a1 + 32);
  UserData = v8;
  v22 = 4;
  v19 = 8;
  v13 = *v8;
  v16 = *v7;
  v15 = v7;
  v14 = 2;
  v17 = 1;
  return EtwEventWriteTransfer(v9, &EventDescriptor, a3, a4, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
