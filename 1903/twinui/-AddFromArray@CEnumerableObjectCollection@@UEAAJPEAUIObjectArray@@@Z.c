/*
 * XREFs of ?AddFromArray@CEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x180167690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddFromArray(
        CEnumerableObjectCollection *this,
        IObjectArray *poaSource)
{
  unsigned int v4; // edi
  int i; // ebx
  unsigned int cSource; // [rsp+58h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  for ( i = poaSource->GetCount(poaSource, &cSource); i >= 0; ++v4 )
  {
    if ( v4 >= cSource )
      break;
    i = poaSource->GetAt(poaSource, v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
    if ( i >= 0 )
    {
      i = this->AddObject(this, punk);
      punk->Release(punk);
    }
  }
  return (unsigned int)i;
}
