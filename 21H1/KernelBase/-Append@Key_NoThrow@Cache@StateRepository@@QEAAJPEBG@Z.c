/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1800380E0
 * Callers:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18003710C (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@_ea_18003710C.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800374A0 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180037B90 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180037E30 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18007A854 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800E6834 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800E77BC (-Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow.c)
 *     ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x1800E7C00 (-OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager.c)
 *     ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800EB504 (-Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_J.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800EBE94 (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rdi
  const unsigned __int16 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // r9
  int v9; // ebp
  unsigned __int64 v10; // rcx
  _WORD *v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  signed __int64 v16; // rdi
  __int16 v17; // ax
  void *v19; // rax
  void *v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  unsigned __int16 *v25; // rcx
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  int v28; // [rsp+20h] [rbp-18h]
  int v29; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    return 0LL;
  v4 = a2;
  v5 = 0LL;
  v6 = 0LL;
  if ( !*a2 )
  {
LABEL_7:
    v7 = v6 + v5 + *((_QWORD *)this + 65) + 1LL;
    if ( v7 > *((_QWORD *)this + 66) )
    {
      v19 = (void *)SRCache_AllocStringBuffer((unsigned int)v7);
      v20 = v19;
      if ( !v19 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x186,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)0x8007000ELL,
          v28);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x136,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)0x8007000ELL,
          v29);
        return 2147942414LL;
      }
      memcpy_0(v19, *((const void **)this + 67), 2LL * *((_QWORD *)this + 66));
      v24 = *(_QWORD *)this;
      *(_QWORD *)this = v20;
      if ( v24 )
      {
        SRCache_Free(v24, v21, v22, v23);
        v20 = *(void **)this;
      }
      *((_QWORD *)this + 67) = v20;
      *((_QWORD *)this + 66) = v7;
    }
    else
    {
      v7 = *((_QWORD *)this + 66);
    }
    v8 = *((_QWORD *)this + 67);
    if ( v6 )
    {
      v25 = (unsigned __int16 *)(v8 + 2LL * *((_QWORD *)this + 65));
      if ( v5 )
      {
        v26 = v5;
        do
        {
          v27 = *v2;
          if ( *v2 == 94 )
          {
            *v25++ = 94;
            v27 = *v2;
          }
          *v25 = v27;
          ++v2;
          ++v25;
          --v26;
        }
        while ( v26 );
      }
      *v25 = 0;
LABEL_28:
      *((_QWORD *)this + 65) += v5;
      return 0LL;
    }
    v9 = 0;
    if ( v7 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 >= 0 )
    {
      v10 = v7;
      v11 = (_WORD *)*((_QWORD *)this + 67);
      v9 = 0;
      if ( v7 )
      {
        while ( *v11 )
        {
          ++v11;
          if ( !--v10 )
            goto LABEL_36;
        }
        if ( v10 )
        {
          v12 = v7 - v10;
LABEL_19:
          if ( v9 < 0 )
            goto LABEL_38;
          v13 = (char *)(v8 + 2 * v12);
          v9 = 0;
          v14 = v7 - v12;
          if ( v7 == v12 )
            goto LABEL_25;
          v15 = 2147483646LL;
          v16 = (char *)v2 - v13;
          while ( v15 )
          {
            v17 = *(_WORD *)&v13[v16];
            if ( !v17 )
              break;
            *(_WORD *)v13 = v17;
            --v15;
            v13 += 2;
            if ( !--v14 )
              goto LABEL_25;
          }
          if ( !v14 )
          {
LABEL_25:
            v13 -= 2;
            v9 = -2147024774;
          }
          *(_WORD *)v13 = 0;
          if ( v9 < 0 )
          {
LABEL_38:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x139,
              (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
              (const char *)(unsigned int)v9,
              v28);
            return (unsigned int)v9;
          }
          goto LABEL_28;
        }
      }
LABEL_36:
      v9 = -2147024809;
    }
    v12 = 0LL;
    goto LABEL_19;
  }
  while ( (unsigned __int64)++v5 < 0x7FFFFFFF )
  {
    if ( *v4 == 94 )
      ++v6;
    if ( !*++v4 )
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x135,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x80070057LL,
    v28);
  return 2147942487LL;
}
