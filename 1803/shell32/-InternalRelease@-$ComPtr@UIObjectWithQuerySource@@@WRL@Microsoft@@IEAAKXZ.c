/*
 * XREFs of ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800146C4
 * Callers:
 *     IInitializeCommand_InitializeWithQuerySource @ 0x18001457C (IInitializeCommand_InitializeWithQuerySource.c)
 *     AssocElemCreateForKey2 @ 0x1801BC6E4 (AssocElemCreateForKey2.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18020CD30 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x1800155D0 (-Release@CAssocElement@@UEAAKXZ.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(CAssocElement **a1)
{
  unsigned int result; // eax
  CAssocElement *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CAssocElement::Release )
      return CAssocElement::Release(v3);
    else
      return v4();
  }
  return result;
}
