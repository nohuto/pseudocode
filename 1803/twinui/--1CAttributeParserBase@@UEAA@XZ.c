/*
 * XREFs of ??1CAttributeParserBase@@UEAA@XZ @ 0x18021B7A8
 * Callers:
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x18021A810 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x18021B7DC (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 */

void __fastcall CAttributeParserBase::~CAttributeParserBase(CAttributeParserBase *this, unsigned int a2)
{
  ATTRIBUTEVALUE *v3; // rcx

  *(_QWORD *)this = &CBadgeAttributeParser::`vftable';
  v3 = (ATTRIBUTEVALUE *)*((_QWORD *)this + 6);
  if ( v3 )
    ATTRIBUTEVALUE::`vector deleting destructor'(v3, a2);
  *((_QWORD *)this + 6) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
