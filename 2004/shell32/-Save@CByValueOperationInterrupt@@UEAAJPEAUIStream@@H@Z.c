/*
 * XREFs of ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803EB1B0
 * Callers:
 *     ?Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x180134A90 (-Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803EB0F0 (-Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803EB220 (-Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CByValueOperationInterrupt::Save(PCWSTR *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, this + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(a2, this[5]);
    if ( result >= 0 )
      return IStream_WriteStr(a2, this[9]);
  }
  return result;
}
