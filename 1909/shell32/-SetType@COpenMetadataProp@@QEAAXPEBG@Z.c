/*
 * XREFs of ?SetType@COpenMetadataProp@@QEAAXPEBG@Z @ 0x18046AD90
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x18046BCD0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z @ 0x18046AEC0 (-VarTypeFromStringCch@@YAJPEBGHPEAG@Z.c)
 */

void __fastcall COpenMetadataProp::SetType(COpenMetadataProp *this, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax

  if ( a2 )
  {
    v4 = lstrlenW(a2);
    v5 = VarTypeFromStringCch(a2, v4, (unsigned __int16 *)this + 4);
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 < 0 )
    *((_WORD *)this + 4) = 31;
}
