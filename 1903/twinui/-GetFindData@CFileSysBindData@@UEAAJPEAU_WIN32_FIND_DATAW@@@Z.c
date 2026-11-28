/*
 * XREFs of ?GetFindData@CFileSysBindData@@UEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800921C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysBindData::GetFindData(CFileSysBindData *this, _WIN32_FIND_DATAW *pfd)
{
  __int64 result; // rax
  _WIN32_FIND_DATAW *p_fd; // rcx
  __int128 v4; // xmm1

  result = 4LL;
  p_fd = &this->_fd;
  do
  {
    *(_OWORD *)&pfd->dwFileAttributes = *(_OWORD *)&p_fd->dwFileAttributes;
    *(_OWORD *)&pfd->ftLastAccessTime.dwHighDateTime = *(_OWORD *)&p_fd->ftLastAccessTime.dwHighDateTime;
    *(_OWORD *)&pfd->nFileSizeLow = *(_OWORD *)&p_fd->nFileSizeLow;
    *(_OWORD *)&pfd->cFileName[2] = *(_OWORD *)&p_fd->cFileName[2];
    *(_OWORD *)&pfd->cFileName[10] = *(_OWORD *)&p_fd->cFileName[10];
    *(_OWORD *)&pfd->cFileName[18] = *(_OWORD *)&p_fd->cFileName[18];
    *(_OWORD *)&pfd->cFileName[26] = *(_OWORD *)&p_fd->cFileName[26];
    pfd = (_WIN32_FIND_DATAW *)((char *)pfd + 128);
    v4 = *(_OWORD *)&p_fd->cFileName[34];
    p_fd = (_WIN32_FIND_DATAW *)((char *)p_fd + 128);
    *(_OWORD *)&pfd[-1].cAlternateFileName[6] = v4;
    --result;
  }
  while ( result );
  *(_OWORD *)&pfd->dwFileAttributes = *(_OWORD *)&p_fd->dwFileAttributes;
  *(_OWORD *)&pfd->ftLastAccessTime.dwHighDateTime = *(_OWORD *)&p_fd->ftLastAccessTime.dwHighDateTime;
  *(_OWORD *)&pfd->nFileSizeLow = *(_OWORD *)&p_fd->nFileSizeLow;
  *(_OWORD *)&pfd->cFileName[2] = *(_OWORD *)&p_fd->cFileName[2];
  *(_OWORD *)&pfd->cFileName[10] = *(_OWORD *)&p_fd->cFileName[10];
  return result;
}
