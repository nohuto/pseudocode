/*
 * XREFs of ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800B91E4
 * Callers:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800B955C (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800B9980 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x1800B8AAC (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1800B8B40 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800BB078 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z @ 0x1803B1F68 (-Search@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_AddTaskIdsToCategoryDSA(__int64 a1, struct IXmlReader *a2, __int64 a3)
{
  int ElementText; // ebx
  int v6; // eax
  char v7; // r14
  char v8; // r15
  __int64 v9; // r12
  CControlPanelTasks *v10; // rcx
  bool v11; // si
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  int v16; // ecx
  CControlPanelTasks *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  wchar_t *String; // [rsp+30h] [rbp-D0h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+80h] [rbp-80h] BYREF

  ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                  a2,
                  L"id",
                  0LL);
  if ( !ElementText )
  {
    ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetValue)(
                    a2,
                    &String,
                    0LL);
    if ( ElementText >= 0 )
    {
      v6 = _wtoi(String);
      if ( (unsigned int)v6 <= 0xB )
      {
        v7 = 0;
        if ( v6 == 10 )
        {
          v6 = 5;
          v7 = 1;
        }
        v8 = 0;
        v9 = v6;
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              if ( v8 )
                return (unsigned int)ElementText;
              v15 = 0;
              v26 = 0;
              while ( v15 != 1 && v15 != 15 )
              {
                v16 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v26);
                if ( v16 < 0 )
                  v16 = 1;
                if ( v16 )
                  return (unsigned int)ElementText;
                v15 = v26;
              }
              ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetLocalName)(
                              a2,
                              &String,
                              0LL);
              if ( ElementText < 0 )
                return (unsigned int)ElementText;
              if ( CompareStringOrdinal(String, -1, L"category", -1, 1) == 2 )
              {
                if ( CControlPanelTasks::_ReachedEndElement(v10, a2) )
                  v8 = 1;
                else
                  ElementText = -2147467259;
                goto LABEL_27;
              }
              if ( CompareStringOrdinal(String, -1, L"task", -1, 1) == 2 )
              {
                v11 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
                ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                                a2,
                                L"idref",
                                0LL);
                if ( !ElementText )
                  break;
              }
LABEL_27:
              if ( ElementText < 0 )
                return (unsigned int)ElementText;
            }
            ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetValue)(
                            a2,
                            &String,
                            0LL);
            if ( ElementText < 0 )
              return (unsigned int)ElementText;
            if ( !(unsigned int)GUIDFromStringW(String, &v27) )
              return (unsigned int)-2147467259;
            ElementText = 0;
          }
          while ( v7
               && (unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Search((int)a3 + 8 * (int)v9, v12, v13, v14, (__int64)&v27) != -1 );
          memset(pv, 0, sizeof(pv));
          pitem = v27;
          if ( v11 )
          {
            if ( CPL_MoveToNextElement(a2, 0LL) )
            {
              ElementText = -2147467259;
            }
            else
            {
              ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetLocalName)(
                              a2,
                              &String,
                              0LL);
              if ( ElementText < 0 )
                goto LABEL_41;
              if ( CompareStringOrdinal(String, -1, L"name", -1, 1) == 2 )
              {
                ElementText = CControlPanelTasks::_GetElementText(v18, a2, (const unsigned __int16 **)&String);
                if ( ElementText < 0 )
                  goto LABEL_41;
                ElementText = SHLoadIndirectString(String, pszOutBuf, 0x78u, 0LL);
                if ( ElementText < 0 )
                  goto LABEL_41;
                v21 = -1LL;
                do
                  ++v21;
                while ( pszOutBuf[v21] );
                ElementText = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, pszOutBuf, v21, bIgnoreCase, (char **)pv);
                if ( ElementText < 0 )
                  goto LABEL_41;
                ElementText = CPL_MoveToNextElement(a2, 0LL);
              }
              else
              {
                ElementText = -2147467259;
              }
              if ( ElementText < 0 )
                goto LABEL_41;
              ElementText = CPL_MoveToNextElement(a2, 0LL);
            }
            if ( ElementText < 0 )
              goto LABEL_41;
          }
          if ( DSA_InsertItem(*(HDSA *)(a3 + 8 * v9), 0x7FFFFFFF, &pitem) == -1 )
          {
            ElementText = -2147024882;
LABEL_41:
            CoTaskMemFree(pv[0]);
            goto LABEL_27;
          }
          ElementText = 0;
        }
      }
    }
  }
  return (unsigned int)ElementText;
}
