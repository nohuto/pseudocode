/*
 * XREFs of ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801B2594
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B1800 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801B2594 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180022C44 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800DF414 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1801B0604 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1801B1238 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801B1454 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1801B1EB4 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 *     ?GetPartitionSizeInBytes@@YAJHPEA_K@Z @ 0x1801B1F5C (-GetPartitionSizeInBytes@@YAJHPEA_K@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801B2594 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1801B2FA8 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801B34B8 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1801B3744 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 */

__int64 __fastcall InitializeFormatDlg(struct CFormatEngine *a1, int a2)
{
  HWND v2; // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // esi
  HWND DlgItem; // rax
  HWND v8; // rbx
  bool v9; // sf
  HWND v10; // rax
  _DWORD *v11; // rbx
  HWND v12; // rsi
  UINT v13; // edx
  LONGLONG v14; // rcx
  LONGLONG v15; // rax
  unsigned int v16; // ebx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  HWND v21; // rax
  HWND v22; // rax
  int uMode; // [rsp+38h] [rbp-D0h]
  int uModea; // [rsp+38h] [rbp-D0h]
  UINT uModeb; // [rsp+38h] [rbp-D0h]
  HWND hWnd; // [rsp+40h] [rbp-C8h]
  HWND hWnda; // [rsp+40h] [rbp-C8h]
  __int64 v29; // [rsp+48h] [rbp-C0h]
  HWND v30; // [rsp+50h] [rbp-B8h]
  int v31; // [rsp+50h] [rbp-B8h]
  HWND hDlg; // [rsp+58h] [rbp-B0h]
  __int64 v33; // [rsp+60h] [rbp-A8h]
  unsigned __int64 MaxVolumeLabelLength; // [rsp+60h] [rbp-A8h]
  int v35[2]; // [rsp+68h] [rbp-A0h] BYREF
  LONGLONG qdw; // [rsp+70h] [rbp-98h] BYREF
  WCHAR pszBuf[256]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR String[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR pszStr2[256]; // [rsp+488h] [rbp+380h] BYREF

  v2 = (HWND)*((_QWORD *)a1 + 13);
  v35[1] = a2;
  hDlg = v2;
  v4 = CFormatEngine::PopulateFormatInfo(a1, pszStr2, 0x100u, v35);
  v5 = *((_DWORD *)a1 + 5) & 1;
  v6 = v4;
  uMode = v4;
  DlgItem = GetDlgItem(hDlg, 28674);
  SendMessageW(DlgItem, 0xF1u, v5, 0LL);
  v8 = hDlg;
  SetDriveWindowTitle(hDlg, (LPCWSTR)a1 + 335, 0x7046u);
  v9 = v6 < 0;
  if ( !v6 )
  {
    v10 = GetDlgItem(hDlg, 28673);
    v30 = v10;
    if ( *((_DWORD *)a1 + 197) )
    {
      v11 = (_DWORD *)((char *)a1 + 696);
      hWnd = (HWND)*((unsigned int *)a1 + 197);
      v12 = v10;
      while ( (unsigned int)(*v11 - 11) <= 1 )
      {
        v14 = *((_QWORD *)a1 + 86);
        qdw = v14;
        if ( !v14 )
        {
          if ( (int)GetPartitionSizeInBytes(*((_DWORD *)a1 + 3), (unsigned __int64 *)&qdw) < 0 )
          {
            v13 = 28737;
            goto LABEL_17;
          }
          v15 = qdw;
          *((_QWORD *)a1 + 86) = qdw;
          v14 = v15;
        }
        StrFormatByteSizeW(v14, pszBuf, 0x100u);
LABEL_10:
        SendMessageW(v12, 0x143u, 0LL, (LPARAM)pszBuf);
        ++v11;
        hWnd = (HWND)((char *)hWnd - 1);
        if ( !hWnd )
        {
          v6 = uMode;
          v8 = hDlg;
          v10 = v30;
          goto LABEL_12;
        }
      }
      v13 = *v11 + 28704;
LABEL_17:
      LoadStringW(g_hinst, v13, pszBuf, 256);
      goto LABEL_10;
    }
LABEL_12:
    SendMessageW(v10, 0x14Eu, 0LL, 0LL);
    v29 = 0LL;
    uModea = 0;
    hWnda = GetDlgItem(v8, 28677);
    SendMessageW(hWnda, 0x14Bu, 0LL, 0LL);
    v16 = 0;
    do
    {
      if ( v16 >= *((_DWORD *)a1 + 214) )
        break;
      v33 = 208LL * v16;
      if ( StrCmpICW((LPCWSTR)(*((_QWORD *)a1 + 106) + 136LL + v33), L"UDF") )
      {
        v17 = *((_QWORD *)a1 + 106);
        v31 = -1;
        if ( (*(_BYTE *)(v33 + v17) & 4) != 0 )
        {
          qdw = 0LL;
          if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 28728LL, (__int64)&qdw, v17 + v33 + 136) >= 0 )
          {
            v31 = AddComboStringAndData(hWnda, qdw, v16);
            LocalFree((HLOCAL)qdw);
          }
          v18 = v31;
        }
        else
        {
          v18 = AddComboStringAndData(hWnda, v17 + v33 + 136, v16);
        }
        if ( v18 == -1 )
        {
          v6 = -2147467259;
        }
        else
        {
          if ( (*(_BYTE *)(v33 + *((_QWORD *)a1 + 106)) & 1) != 0 )
          {
            SendMessageW(hWnda, 0x14Eu, v18, 0LL);
            HIDWORD(v29) = 1;
          }
          LODWORD(v29) = 1;
        }
      }
      else
      {
        uModea = 1;
      }
      ++v16;
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 && uModea && (int)CFormatEngine::FSComboPopulateUDFOptions(a1, hWnda) >= 0 )
    {
      v19 = 1;
      v20 = 1;
    }
    else
    {
      v19 = v29;
      v20 = HIDWORD(v29);
    }
    if ( !v19 )
      v6 = -2147221390;
    if ( !v20 )
      SendMessageW(hWnda, 0x14Eu, 0LL, 0LL);
    uModeb = SetErrorMode(1u);
    if ( v35[0] && *((_WORD *)a1 + 74) )
    {
      MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
      StringCchCopyW((char *)String, 260LL, (char *)a1 + 148);
      if ( MaxVolumeLabelLength )
      {
        if ( 2 * MaxVolumeLabelLength >= 0x208 )
          _report_rangecheckfailure();
        String[MaxVolumeLabelLength] = 0;
      }
      v8 = hDlg;
      v21 = GetDlgItem(hDlg, 28679);
      SetWindowTextW(v21, String);
    }
    else
    {
      v8 = hDlg;
    }
    v22 = GetDlgItem(v8, 28681);
    ShowWindow(v22, 0);
    SetErrorMode(uModeb);
    FileSysChange(hWnda, a1);
    v9 = v6 < 0;
  }
  if ( v9 && (unsigned int)ShowFormatInitErrorDialog(*((_DWORD *)a1 + 3), v6, v8, v35[1], 0LL) )
    v6 = InitializeFormatDlg(a1, 1);
  SendDlgItemMessageW(v8, 28678, 0x401u, 0LL, 6553600LL);
  SendDlgItemMessageW(v8, 28678, 0x402u, 0LL, 0LL);
  return (unsigned int)v6;
}
