/*
 * XREFs of sub_180046434 @ 0x180046434
 * Callers:
 *     sub_18002E810 @ 0x18002E810 (sub_18002E810.c)
 *     sub_180045D74 @ 0x180045D74 (sub_180045D74.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800F9F30 @ 0x1800F9F30 (sub_1800F9F30.c)
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1800FCDAC @ 0x1800FCDAC (sub_1800FCDAC.c)
 *     sub_18011E364 @ 0x18011E364 (sub_18011E364.c)
 *     sub_18023A410 @ 0x18023A410 (sub_18023A410.c)
 *     sub_180276DAC @ 0x180276DAC (sub_180276DAC.c)
 *     sub_180296040 @ 0x180296040 (sub_180296040.c)
 *     sub_1802B1880 @ 0x1802B1880 (sub_1802B1880.c)
 *     sub_1802B1E5C @ 0x1802B1E5C (sub_1802B1E5C.c)
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     SHGetDriveMedia @ 0x1802B59F0 (SHGetDriveMedia.c)
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 *     sub_180348F30 @ 0x180348F30 (sub_180348F30.c)
 *     sub_18034D35C @ 0x18034D35C (sub_18034D35C.c)
 *     sub_18039C7F4 @ 0x18039C7F4 (sub_18039C7F4.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x18043E47C (SHELL32_CMountPoint_DoAutorun_0.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 *     sub_180455248 @ 0x180455248 (sub_180455248.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 * Callees:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_180107C28 @ 0x180107C28 (sub_180107C28.c)
 *     sub_18010B730 @ 0x18010B730 (sub_18010B730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18039C8AC @ 0x18039C8AC (sub_18039C8AC.c)
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 */

__int64 __fastcall sub_180046434(LPCWSTR pszPath, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rdi
  unsigned int DriveNumberW; // r14d
  __int64 v8; // rbx
  LPCWSTR v9; // rdx
  WCHAR v10; // cx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  WCHAR sz; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v20[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPatha[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(pszPath, &unk_180622E40, a3, 1LL, v20);
  *a3 = 0LL;
  v6 = 0LL;
  v20[0] = 0LL;
  DriveNumberW = PathGetDriveNumberW(pszPath);
  if ( DriveNumberW != -1 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    InitOnceExecuteOnce((PINIT_ONCE)(v8 + 96), sub_1800C6F30, (PVOID)(v8 + 56), 0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
    {
LABEL_14:
      v11 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
      goto LABEL_15;
    }
    v9 = pszPath;
    if ( !pszPath )
      goto LABEL_20;
    v10 = *pszPath;
    if ( *pszPath == 92 )
    {
      v10 = 92;
      if ( pszPath[1] != 92 || *((_DWORD *)pszPath + 1) != 6029375 )
        goto LABEL_8;
      v9 = pszPath + 4;
      v10 = pszPath[4];
    }
    if ( (unsigned __int16)(v10 - 97) <= 0x19u )
    {
LABEL_9:
      if ( v9[1] == 58 && (!v9[2] || *((_DWORD *)v9 + 1) == 92) )
      {
        sz = v10;
        CharLowerBuffW(&sz, 1u);
        if ( sz )
        {
LABEL_13:
          sub_1800466D0(DriveNumberW, v20);
          v6 = v20[0];
          goto LABEL_14;
        }
      }
LABEL_20:
      if ( !(unsigned int)sub_180046860(DriveNumberW, v9) )
      {
        memset(pszPatha, 0, 0x208uLL);
        v16 = Global_WindowsStorage_Untyped_MountPoint();
        v17 = sub_18010B730(v16 + 264, pszPath, a2, pszPatha);
        v6 = v20[0];
        if ( v17 >= 0 && !v20[0] )
        {
          PathCchAddBackslash(pszPatha, 0x104uLL);
          if ( (unsigned int)sub_1800FB2E4(pszPatha) )
          {
            sub_1800466D0(DriveNumberW, v20);
          }
          else
          {
            v20[0] = 0LL;
            sub_18039CE08(pszPatha);
          }
          v6 = v20[0];
          if ( v20[0] )
          {
            if ( a2 == 1 )
            {
              v18 = Global_WindowsStorage_Untyped_MountPoint();
              sub_180107C28(v18 + 264, pszPath, pszPatha, v6);
            }
          }
        }
        goto LABEL_14;
      }
      goto LABEL_13;
    }
LABEL_8:
    if ( (unsigned __int16)(v10 - 65) > 0x19u )
      goto LABEL_20;
    goto LABEL_9;
  }
  sub_18039C8AC(pszPath, v20);
  v6 = v20[0];
LABEL_15:
  v14 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v14 = 0;
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v12, &unk_180620DE0, v13, 1LL, v20);
  return v14;
}
