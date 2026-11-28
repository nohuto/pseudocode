/*
 * XREFs of ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803B7810
 * Callers:
 *     ?Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x18012B1F0 (-Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ILSaveToStream @ 0x18000AC20 (ILSaveToStream.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803B78D0 (-Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 */

int __fastcall CByValueConfirmationInterrupt::Save(LPCITEMIDLIST *this, struct IStream *a2, int a3)
{
  int result; // eax
  bool pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = CByValueOperationInterrupt::Save((CByValueOperationInterrupt *)this, a2, a3);
  if ( result >= 0 )
  {
    pv[0] = this[14] != 0LL;
    result = IStream_Write(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( pv[0] )
        result = ILSaveToStream(a2, this[14]);
      if ( result >= 0 )
      {
        result = IStream_Write(a2, this + 15, 4u);
        if ( result >= 0 )
          return IStream_Write(a2, (char *)this + 124, 4u);
      }
    }
  }
  return result;
}
