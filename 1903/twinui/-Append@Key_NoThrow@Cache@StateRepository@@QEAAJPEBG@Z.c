/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1803CE1B8
 * Callers:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1803CFCD4 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1803D1970 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x1803CF140 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        wchar_t *value,
        bool a3)
{
  wchar_t *v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rbp
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // r14d
  HRESULT v12; // ebx
  unsigned int v13; // edx
  wchar_t *m_key; // rcx
  wchar_t *v15; // rcx
  __int64 v16; // rdx
  wchar_t v17; // ax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = value;
  if ( value )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = value;
    if ( *value )
    {
      while ( (unsigned __int64)++v5 < 0x7FFFFFFF )
      {
        v8 = v6 + 1;
        if ( *v7 != 94 )
          v8 = v6;
        ++v7;
        v6 = v8;
        if ( !*v7 )
          goto LABEL_7;
      }
      v12 = -2147024809;
      v13 = 309;
      goto LABEL_10;
    }
LABEL_7:
    v9 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(this, v5 + v6 + this->m_length + 1, a3);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x136u,
        "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
        v9);
      return v10;
    }
    m_key = this->m_key;
    if ( v6 )
    {
      v15 = &m_key[this->m_length];
      if ( v5 )
      {
        v16 = v5;
        do
        {
          v17 = *v3;
          if ( *v3 == 94 )
          {
            *v15++ = 94;
            v17 = *v3;
          }
          *v15 = v17;
          ++v3;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      *v15 = 0;
    }
    else
    {
      v12 = StringCchCatW(m_key, this->m_capacity, v3);
      if ( v12 < 0 )
      {
        v13 = 313;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          "onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
          v12);
        return (unsigned int)v12;
      }
    }
    this->m_length += v5;
  }
  return 0LL;
}
