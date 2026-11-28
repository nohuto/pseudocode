/*
 * XREFs of DestroyFunctionDescriptorArray @ 0x1C002DC18
 * Callers:
 *     CdcCallback @ 0x1C002D7F0 (CdcCallback.c)
 * Callees:
 *     DestroyFunctionDescriptorElement @ 0x1C002DC70 (DestroyFunctionDescriptorElement.c)
 */

void __fastcall DestroyFunctionDescriptorArray(unsigned __int8 a1, char *a2)
{
  char *v3; // rbx
  __int64 v4; // rdi

  v3 = a2;
  if ( a1 )
  {
    v4 = a1;
    do
    {
      DestroyFunctionDescriptorElement(v3);
      v3 += 80;
      --v4;
    }
    while ( v4 );
  }
  ExFreePoolWithTag(a2, 0);
}
