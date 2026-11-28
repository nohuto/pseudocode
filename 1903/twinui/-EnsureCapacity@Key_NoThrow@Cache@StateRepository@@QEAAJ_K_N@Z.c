/*
 * XREFs of ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1803CF140
 * Callers:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1803CE1B8 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1803CFCD4 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1803D1970 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::EnsureCapacity(
        StateRepository::Cache::Key_NoThrow *this,
        unsigned __int64 capacity,
        __int64 a3)
{
  wchar_t *v5; // rax
  wchar_t *v6; // rdi
  wchar_t *value; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( capacity > this->m_capacity )
  {
    v5 = (wchar_t *)SRCache_AllocStringBuffer((unsigned int)capacity, capacity, a3);
    v6 = v5;
    if ( !v5 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x186u,
        "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        -2147024882);
      return 2147942414LL;
    }
    memcpy_0(v5, this->m_key, 2 * this->m_capacity);
    value = this->m_largeKey.__ptr_.__value_;
    this->m_largeKey.__ptr_.__value_ = v6;
    if ( value )
    {
      SRCache_Free();
      v6 = this->m_largeKey.__ptr_.__value_;
    }
    this->m_key = v6;
    this->m_capacity = capacity;
  }
  return 0LL;
}
