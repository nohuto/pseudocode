/*
 * XREFs of sub_1C00646E0 @ 0x1C00646E0
 * Callers:
 *     sub_1C0063374 @ 0x1C0063374 (sub_1C0063374.c)
 * Callees:
 *     sub_1C001EFB0 @ 0x1C001EFB0 (sub_1C001EFB0.c)
 */

NTSTATUS __fastcall sub_1C00646E0(__int64 a1, struct _IO_RESOURCE_DESCRIPTOR *a2)
{
  char v2; // al
  __int16 v6; // r8
  int v7; // edx
  ULONGLONG v8; // r9
  ULONGLONG MaximumAddress; // r10
  __int64 v10; // r11
  ULONGLONG Alignment; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2->Type - 3;
  Alignment = 0LL;
  if ( (v2 & 0xFB) != 0 )
    return -1073741811;
  RtlIoDecodeMemIoResource(a2, &Alignment, 0LL, 0LL);
  v6 = a2->Flags & 4;
  v7 = HIBYTE(*(_DWORD *)(a1 + 48));
  if ( !v6 )
    LOBYTE(v7) = BYTE2(*(_DWORD *)(a1 + 48));
  v8 = sub_1C001EFB0((unsigned int)(v6 != 0) + 2, v7 & 0xF, 0LL);
  if ( v8 < Alignment )
    v8 = Alignment;
  return RtlIoEncodeMemIoResource(a2, a2->Type, ~(v8 - 1) & (v8 + v10 - 1), v8, 0LL, MaximumAddress);
}
