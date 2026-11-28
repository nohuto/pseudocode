/*
 * XREFs of sub_1C006D208 @ 0x1C006D208
 * Callers:
 *     sub_1C006C040 @ 0x1C006C040 (sub_1C006C040.c)
 * Callees:
 *     sub_1C006CD14 @ 0x1C006CD14 (sub_1C006CD14.c)
 *     sub_1C006D4E0 @ 0x1C006D4E0 (sub_1C006D4E0.c)
 *     sub_1C006D90C @ 0x1C006D90C (sub_1C006D90C.c)
 */

__int64 __fastcall sub_1C006D208(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // r8d
  __int64 v5; // r9
  void *v6; // rbx
  int v7; // ebx
  ULONG v8; // eax
  int v9; // edx
  int v10; // r8d
  HANDLE v11[3]; // [rsp+40h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+20h] BYREF

  P = 0LL;
  v11[0] = 0LL;
  Handle = 0LL;
  result = sub_1C006CD14(a1, a2, 0, 0LL, &Handle);
  if ( (int)result >= 0 )
  {
    v6 = &unk_1C00345A0;
    if ( !dword_1C0035C14 )
    {
      LOBYTE(v5) = 1;
      if ( (int)SeCaptureSecurityDescriptor(&unk_1C00345A0, 0LL, 1LL, v5, &P) < 0 )
      {
        dword_1C0035C14 = 2;
      }
      else
      {
        dword_1C0035C14 = 1;
        ExFreePoolWithTag(P, 0);
      }
    }
    if ( dword_1C0035C14 != 1 )
      v6 = 0LL;
    P = v6;
    v7 = sub_1C006D4E0((_DWORD)Handle, (unsigned int)L"Properties", v4, v5, (__int64)v6, 0LL, (__int64)v11);
    ZwClose(Handle);
    if ( v7 >= 0 )
    {
      v8 = RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
      v7 = sub_1C006D90C((int)v11[0], v9, v10, *(_QWORD *)(a2 + 8), v8);
      ZwClose(v11[0]);
    }
    return (unsigned int)v7;
  }
  return result;
}
