/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18001CD68
 * Callers:
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18001C8B4 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18001CB4C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18001CB4C.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007B6FC (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18007D570 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180090C48 (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18001CF2C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        const unsigned __int16 *a2,
        bool a3)
{
  const unsigned __int16 *v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rbp
  const unsigned __int16 *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // r14d
  unsigned __int16 *v11; // rcx
  int v12; // ebx
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( !a2 )
    return 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = a2;
  if ( *a2 )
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
    v14 = 309LL;
    goto LABEL_14;
  }
LABEL_7:
  v9 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(this, v5 + v6 + *((_QWORD *)this + 65) + 1LL, a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (unsigned __int16 *)*((_QWORD *)this + 67);
    if ( v6 )
    {
      v15 = &v11[*((_QWORD *)this + 65)];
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
      v12 = StringCchCatW(v11, *((_QWORD *)this + 66), v3);
      if ( v12 < 0 )
      {
        v14 = 313LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
          (const char *)(unsigned int)v12);
        return (unsigned int)v12;
      }
    }
    *((_QWORD *)this + 65) += v5;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-key.hpp",
    (const char *)(unsigned int)v9);
  return v10;
}
