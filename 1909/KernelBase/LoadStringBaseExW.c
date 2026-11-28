/*
 * XREFs of LoadStringBaseExW @ 0x180019960
 * Callers:
 *     ConvertTimeZoneMuiString @ 0x1800197D0 (ConvertTimeZoneMuiString.c)
 *     LoadStringW @ 0x180019940 (LoadStringW.c)
 *     LoadStringA @ 0x1800FEF20 (LoadStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008CB9C (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall LoadStringBaseExW(PVOID ImageBaseAddress, ULONG a2, PCWSTR *a3, int a4, unsigned __int16 a5)
{
  PVOID v8; // rbp
  NTSTATUS v9; // r14d
  __int64 v10; // rcx
  int v11; // eax
  size_t v12; // rbx
  PCWSTR *v13; // r8
  int ReturnStringLen; // [rsp+78h] [rbp+10h] BYREF
  PCWSTR ReturnString; // [rsp+80h] [rbp+18h] BYREF

  ReturnString = 0LL;
  ReturnStringLen = 0;
  v8 = ImageBaseAddress;
  v9 = -1073741811;
  if ( !a3 )
    goto LABEL_21;
  if ( !ImageBaseAddress )
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
  if ( !ImageBaseAddress )
    goto LABEL_21;
  v9 = RtlLoadString(ImageBaseAddress, a2, (PCWSTR)a5, 1u, &ReturnString, (PUSHORT)&ReturnStringLen, 0LL, 0LL);
  if ( v9 >= 0 && ReturnString )
  {
    if ( a4 )
    {
      v11 = ReturnStringLen;
      if ( ReturnStringLen > --a4 )
        v11 = a4;
      ReturnStringLen = v11;
      v12 = 2LL * v11;
      memcpy_0(a3, ReturnString, v12);
      *(_WORD *)((char *)a3 + v12) = 0;
    }
    else
    {
      *a3 = ReturnString;
    }
  }
  else if ( a4 )
  {
    *(_WORD *)a3 = 0;
    ReturnStringLen = 0;
  }
  if ( ReturnStringLen > 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v10) )
  {
    v13 = a3;
    if ( !a4 )
      v13 = (PCWSTR *)*a3;
    BasepNotifyLoadStringResource(v8, a2, v13, 0LL);
  }
  if ( v9 < 0 )
LABEL_21:
    BaseSetLastNTError((unsigned int)v9);
  return (unsigned int)ReturnStringLen;
}
