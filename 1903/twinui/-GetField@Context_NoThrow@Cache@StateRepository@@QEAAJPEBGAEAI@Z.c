/*
 * XREFs of ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x1803D0074
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1803CF30C (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Context_NoThrow::GetField(
        StateRepository::Cache::Context_NoThrow *this,
        const wchar_t *key,
        unsigned int *value)
{
  HRESULT Field_UInt32; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Field_UInt32 = SRCacheContext_GetField_UInt32(this->m_cacheContext.__ptr_.__value_, key, value);
  v4 = Field_UInt32;
  if ( Field_UInt32 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1F0u,
    "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-context.hpp",
    Field_UInt32);
  return v4;
}
