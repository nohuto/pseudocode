/*
 * XREFs of ?IsDefaultPKeyHash@@YAJPEAEIPEAH@Z @ 0x180077428
 * Callers:
 *     IsDefaultPKey @ 0x180077788 (IsDefaultPKey.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18001C559 (memcmp_0.c)
 *     ?BinaryEncode@?$CProductKeyUtilsT@VCEmptyType@@@@SAJPEBGPEAEKPEAH@Z @ 0x180077230 (-BinaryEncode@-$CProductKeyUtilsT@VCEmptyType@@@@SAJPEBGPEAEKPEAH@Z.c)
 *     ?UpdateData@?$CRsa32DigestBase@USHA256_CTX@@$0CA@@@QEAAJPEBEI@Z @ 0x180077728 (-UpdateData@-$CRsa32DigestBase@USHA256_CTX@@$0CA@@@QEAAJPEBEI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall IsDefaultPKeyHash(unsigned __int8 *Buf1, size_t Size, int *a3)
{
  size_t v3; // r15
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int v8; // edi
  const unsigned __int16 **v9; // rsi
  const unsigned __int16 *v10; // rcx
  int updated; // eax
  _QWORD v13[2]; // [rsp+28h] [rbp-99h] BYREF
  __int64 (__fastcall *v14)(); // [rsp+38h] [rbp-89h]
  int v15; // [rsp+40h] [rbp-81h]
  _BYTE v16[112]; // [rsp+48h] [rbp-79h] BYREF
  __int128 v17; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE Buf2[32]; // [rsp+C8h] [rbp+7h] BYREF

  v3 = (unsigned int)Size;
  v13[0] = SHA256Init;
  v15 = 0;
  v13[1] = &SHA256Update;
  v14 = SHA256Final;
  if ( a3 )
  {
    v8 = 0;
    v9 = (const unsigned __int16 **)off_18029FFC0;
    while ( 1 )
    {
      v10 = *v9;
      if ( *v9 && *v10 )
      {
        updated = CProductKeyUtilsT<CEmptyType>::BinaryEncode(v10, &v17);
        v6 = updated;
        if ( updated < 0
          || (v15 = 0, updated = CRsa32DigestBase<SHA256_CTX,32>::UpdateData(v13, &v17), v6 = updated, updated < 0) )
        {
          v7 = (unsigned int)updated;
          goto LABEL_3;
        }
        ((void (__fastcall *)(_BYTE *, _BYTE *))v14)(v16, Buf2);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
        if ( !memcmp_0(Buf1, Buf2, v3) )
          break;
      }
      ++v8;
      v9 += 3;
      if ( v8 >= 0x6A7 )
      {
        *a3 = 0;
LABEL_12:
        v6 = 0;
        goto LABEL_13;
      }
    }
    *a3 = 1;
    goto LABEL_12;
  }
  v6 = -2147024809;
  v7 = 2147942487LL;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
