/*
 * XREFs of EfsDecryptFile @ 0x1C02287A0
 * Callers:
 *     EfsSetEncrypt @ 0x1C022A01C (EfsSetEncrypt.c)
 * Callees:
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     EfsGetEfsStreamInfo @ 0x1C0225270 (EfsGetEfsStreamInfo.c)
 *     EfsDeleteEfsData @ 0x1C0228954 (EfsDeleteEfsData.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 */

__int64 __fastcall EfsDecryptFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  PVOID v8; // rbx
  __int64 v10; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v14[6]; // [rsp+50h] [rbp-38h] BYREF

  v13[1] = &v10;
  P = 0LL;
  Size = 0LL;
  v13[0] = 0LL;
  memset(v14, 0, sizeof(v14));
  EfsReadEfsData(a1, a2, 0, (unsigned int)&P, (__int64)&Size, (__int64)&Size + 4);
  if ( HIDWORD(Size) == 0x10000 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 0x8000000) == 0 )
    {
LABEL_10:
      HIDWORD(Size) = EfsDeleteEfsData(a1, a2);
      local_unwind_0();
      return HIDWORD(Size);
    }
    v8 = P;
    if ( (int)EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, v13, 8) >= 0
      && LODWORD(v13[0]) == 1
      && (v13[0] & 0x200000000LL) != 0
      && (int)EfsGetEfsStreamInfo(v8, (unsigned int)Size, 10, v14, 48) >= 0
      && !*(_WORD *)(v14[1] + 28LL)
      && (*(_BYTE *)(v14[1] + 12LL) & 1) != 0 )
    {
      *a4 = 1;
      goto LABEL_10;
    }
  }
  else if ( HIDWORD(Size) == 512 )
  {
    local_unwind_0();
    return 0LL;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return 3221225488LL;
}
