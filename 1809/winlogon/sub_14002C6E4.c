/*
 * XREFs of sub_14002C6E4 @ 0x14002C6E4
 * Callers:
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_14002C240 @ 0x14002C240 (sub_14002C240.c)
 * Callees:
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

__int64 __fastcall sub_14002C6E4(__int64 a1, __int64 a2, char a3, int a4)
{
  NTSTATUS v6; // eax
  RTL_SRWLOCK *v7; // rcx
  __int64 result; // rax
  __int64 v9; // r8
  int Buffer; // [rsp+38h] [rbp-19h] BYREF
  NTSTATUS v11; // [rsp+3Ch] [rbp-15h] BYREF
  char v12[32]; // [rsp+48h] [rbp-9h] BYREF
  char *v13; // [rsp+68h] [rbp+17h]
  int v14; // [rsp+70h] [rbp+1Fh]
  int v15; // [rsp+74h] [rbp+23h]
  int *v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+80h] [rbp+2Fh]
  int v18; // [rsp+84h] [rbp+33h]
  NTSTATUS *v19; // [rsp+88h] [rbp+37h]
  int v20; // [rsp+90h] [rbp+3Fh]
  int v21; // [rsp+94h] [rbp+43h]
  int v22; // [rsp+D0h] [rbp+7Fh] BYREF

  v22 = a4;
  *(_DWORD *)(a1 + 192) = 1;
  LOBYTE(Buffer) = 0;
  v6 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BF2035LL, 0LL, &Buffer, 1u, (const void *)(a1 + 88));
  v7 = *(RTL_SRWLOCK **)(a1 + 80);
  v11 = v6;
  result = (__int64)sub_14001CAA0(v7);
  v9 = result;
  if ( result && (unsigned int)dword_1400A5738 > 5 && (qword_1400A5748 & 0x400000000000LL) != 0 )
  {
    result = qword_1400A5750 & 0x400000000000LL;
    if ( (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
    {
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v13 = (char *)&Buffer + 1;
      v16 = &v22;
      v19 = &v11;
      BYTE1(Buffer) = a3;
      v14 = 1;
      v17 = 4;
      v20 = 4;
      return sub_140052FA0(&dword_1400A5738, &unk_1400904A0, v9 + 8, 0LL, 5, v12, Buffer);
    }
  }
  return result;
}
