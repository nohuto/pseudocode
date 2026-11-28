/*
 * XREFs of ?_Get_deleter@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x180296350
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x1800AFEB0 (-__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z.c)
 */

unsigned __int64 __fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Get_deleter(
        std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *this,
        const type_info *_Typeid)
{
  return (unsigned __int64)&this->_Dtor & -(__int64)(__crtTypeinfoOperatorEquality_Stub(
                                                       _Typeid,
                                                       &wil::cloud_store::BufferDeleter `RTTI Type Descriptor') != 0);
}
